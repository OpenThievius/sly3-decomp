# SPDX-License-Identifier: AGPL-3.0-or-later
"""Check the per-function units used by the ByteMatch reports."""

import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
import progress  # noqa: E402
import version_check  # noqa: E402


class ProgressReportTest(unittest.TestCase):
    def test_function_units_preserve_totals_and_source_paths(self):
        definitions = version_check.defined_in_src()
        pal_sources = {eu: definitions[us] for us, (eu, _, _) in version_check.read_status().items()
                       if us in definitions and eu != "-"}
        for key in ("us", "eu"):
            with self.subTest(version=key):
                report = progress.report(key, per_function=True)
                windows = progress.report(key)
                functions = progress.functions(key)
                done = progress.finished(key)
                sources = definitions if key == "us" else pal_sources
                units = report["units"]
                code = [u for u in units if u.get("functions")]
                self.assertEqual(len(code), len(functions))
                self.assertEqual(len({u["name"] for u in units}), len(units))
                self.assertTrue(all(len(u["functions"]) == 1 for u in code))
                self.assertEqual(report["measures"]["total_functions"], len(functions))
                self.assertEqual(report["measures"]["matched_functions"], sum(n in done for n, _, _ in functions))
                self.assertEqual(int(report["measures"]["total_code"]), sum(s for _, _, s in functions))
                self.assertEqual(int(report["measures"]["matched_code"]), sum(s for n, _, s in functions if n in done))
                for field, value in windows["measures"].items():
                    if field not in ("total_units", "complete_units"):
                        self.assertEqual(report["measures"][field], value, field)
                for current, previous in zip(report["categories"], windows["categories"]):
                    self.assertEqual(current["id"], previous["id"])
                    for field, value in previous["measures"].items():
                        if field not in ("total_units", "complete_units"):
                            self.assertEqual(current["measures"][field], value, field)
                for unit in code:
                    name = unit["functions"][0]["name"]
                    self.assertEqual(unit["functions"][0]["fuzzy_match_percent"], 100 if name in done else 0)
                    source = unit["metadata"].get("source_path")
                    expected = sources[name].relative_to(progress.ROOT).as_posix() if name in sources else None
                    self.assertEqual(source, expected)


if __name__ == "__main__":
    unittest.main()
