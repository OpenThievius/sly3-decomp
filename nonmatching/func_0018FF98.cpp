// SPDX-License-Identifier: AGPL-3.0-or-later
// Partial reconstruction of the stream and record construction.
// Layouts and behavior remain unverified. Keep this draft unlinked.
#include "common.h"

extern u8 func_00118FF8(void*);
extern s32 func_00119128(void*);
extern void func_001D2770(void*);

static inline u32 relocatePackedPointer_18FF98(u32 pointer, u32 start, u32 end,
                                       u32 destination)
{
    if (pointer >= start && pointer < end)
        return pointer + (destination - start);
    return pointer;
}

void func_0018FF98(void* owner, u8* flags, u8* state, u8* parameters,
                     s32 arg4, s32 arg5, void* stream, s32 allocationContext)
{
    u8 value = func_00118FF8(stream);
    flags[2] = value;
    if (value & 1)
        *(u32*)(state + 0xC) |= 0x100;
    if (value & 2)
        *(u32*)(state + 0xC) |= 0x200;
    if (value & 0x10)
        *(u32*)(state + 0xC) |= 0x400;
    s32 index = func_00119128(stream);
    if (index >= 0)
    {
        u8* records = *(u8**)((u8*)owner + 0x28);
        *(u32*)(state + 0x20) = *(u32*)(records + index * 4);
    }
    u8 localA[0x30];
    u8 localB[0x30];
    extern void func_001D2770(void*);
    extern void func_0027E190(void*);
    extern void func_001744E8(void*, s32);
    extern void func_001746C0(void*);
    func_001D2770(localA);
    func_0027E190(localA + 0x10);
    func_0027E190(localB);
    func_001744E8(localA + 0x10, 0x2000);
    u32 initialWriterPosition = *(u32*)(localA + 0x1C);
    u32 field = *(u32*)(state + 0xC);
    extern u32 D_0046FF40;
    u32 firstBlock = D_0046FF40 & 0x3FF;
    *(u32*)(state + 0xC) = (field & 0xFF003FFF) | (firstBlock << 14);
    if (value & 3)
    {
        func_001746C0(localA + 0x10);
        *(u64*)((u8*)owner + 0x50) |= (u64)1 << 32;
    }
    else
    {
        func_001744E8(localB, 0x800);
        extern s32 func_0013B500(s32, s32);
        extern f32 D_00321CC8;
        if (func_0013B500(*(s32*)owner, 0x30) && !(value & 0x20)
            && (u8)(flags[0] - 6) > 1 && *(f32*)(flags + 4) == D_00321CC8)
        {
            *(u32*)(state + 0xC) |= 0x2000;
            extern void func_0027E4C0(void*, s32, s32, void*, s32);
            f32 defaultValues[4];
            defaultValues[0] = 1.0f;
            defaultValues[1] = 1.0f;
            defaultValues[2] = 0.0f;
            defaultValues[3] = 0.0f;
            func_001746C0(localB);
            func_0027E4C0(localB, 12, 4, *(u8**)(state + 4) + 0x40, 0);
            func_0027E4C0(localB, 12, 1, defaultValues, 8);
            extern void func_001748F8(void*);
            func_001748F8(localB);
        }
    }
    // Two independent optional transforms are read at different points
    // in the stream. Their temporary storage is reused by the compiler.
    extern f32 func_00119260(void*);
    extern void func_00119340(void*, void*);
    extern void func_001193B8(void*, void*);
    extern void func_001193D8(void*, void*);
    extern void func_001192D8(void*, void*);
    extern s32 func_001191E0(void*);
    extern void* func_001929B0(void*, void*);
    u8 transformData[0x30];
    u8 optionalData[0xB0];
    // Decode the leading scalar through the writer. Its output pointer
    // selects either the temporary stream or the caller's destination.
    extern s32 func_0027E420(void*, s32, s32, s32, void*, void*);
    extern u8 D_0036BC10[];
    void* output;
    if (value & 8)
        func_0027E420(localA + 0x10, 12, 3, 9, 0, &output);
    else
        func_0027E420(localA + 0x10, 12, 1, 9, 0, &output);
    extern void func_001692E8(void*, void*, f32);
    func_001692E8(D_0036BC10, output, *(f32*)parameters);
    s32 transformIndex = func_00119128(stream);
    if (transformIndex != -1)
    {
        func_001193B8(stream, transformData);
        func_001193D8(stream, transformData + 0x10);
        func_001192D8(stream, transformData + 0x20);
        *(s32*)(transformData + 0x18) = transformIndex;
        *(u32*)(transformData + 0x1C) = (value & 3) != 0;
        *(f32*)(transformData + 4) *= 0.0078740157f;
        *(f32*)(transformData + 8) *= 0.00006200012285f;
    }
    // The writer's type advances by the signed channel count.
    s32 writerType = (value & 3) ? 0x23 : 0x17;
    if ((s8)flags[1])
    {
        *(s32*)(flags + 0xC) = writerType;
        writerType += (s8)flags[1] * 4;
    }
    void* transformRecords = func_001929B0(owner, stream);
    if (value & 0x20)
    {
        extern void func_00292034(void*, s32, s32);
        func_00292034(optionalData, 0, 0xB0);
        func_001191E0(stream);
        s32 mode = func_00119128(stream);
        *(s32*)(optionalData + 0x30) = mode;
        if (mode != -1)
        {
            for (s32 i = 0; i < 4; ++i)
                *(f32*)(optionalData + 0x34 + i * 4) = func_00119260(stream);
            func_00119340(stream, optionalData + 0x50);
        }
    }
    extern void* func_00117BF0(void*, s32, void*, s32);
    if (value & 0x20)
    {
        func_00118FF8(stream);
        func_00118FF8(stream);
        u8 extraFlags = func_00118FF8(stream);
        *(u32*)(optionalData + 0x10) = extraFlags;
        u8 recordCount = func_00118FF8(stream);
        u8 nextFlags = func_00118FF8(stream);
        extern void* func_00117BF0(void*, s32, void*, s32);
        extern void func_0011AD60(void*, s32);
        u8* record = (u8*)func_00117BF0((void*)allocationContext, 0xB0, optionalData, 0x2D);
        *(void**)record = *(void**)owner;
        *(u8**)(record + 4) = state;
        *(u16*)(record + 0x20) = *(u16*)(record + 0x10);
        if (recordCount)
            *(u16*)(record + 0x20) |= 0x100;
        if (nextFlags)
            *(u16*)(record + 0x20) |= 0x200;
        func_0011AD60(record + 0x90, 0x18);
        *(s32*)(record + 0x24) = writerType;
        if (nextFlags)
            writerType += *(u32*)(record + 0x10) * 4;
        if (recordCount)
            writerType += *(u32*)(record + 0x10) * 4;
        *(u8**)(state + 0x1C) = record;
        *(u32*)(record + 0xA0) = *(u32*)((u8*)owner + 0x58);
        *(u8**)((u8*)owner + 0x58) = record;

    }

    extern void func_00195028(void*, void*);
    extern void func_00195168(void*, void*, f32);
    if (value & 8)
    {
        func_00195028(optionalData, stream);
        u8* destination = (u8*)output;
        *(f32*)(destination + 0x10) = *(f32*)(optionalData + 0x40);
        *(f32*)(destination + 0x14) = *(f32*)(optionalData + 0x54);
        *(f32*)(destination + 0x18) = *(f32*)(optionalData + 0x68);
        extern f32 func_002BE308(void*);
        extern f32 func_002BE310(void*);
        extern f32 func_002BE318(void*);
        *(f32*)(destination + 0x20) = func_002BE308(optionalData + 0x70);
        *(f32*)(destination + 0x24) = func_002BE310(optionalData + 0x70);
        *(f32*)(destination + 0x28) = func_002BE318(optionalData + 0x70);
        func_00195168(optionalData, localA + 0x10, *(f32*)destination);
    }
    // The count read here sizes the two temporary arrays and is
    // passed to the final callback. The earlier helper has its own result.
    extern s32 func_00119178(void*);
    extern void* func_001D2670(void*);
    extern void* func_001D25B0(void*);
    s32 temporaryCount = func_00119178(stream);
    s32 temporaryRequest[2] = { temporaryCount * 4, 16 };
    void* temporaryA = func_001D2670(temporaryRequest);
    void* temporaryB = func_001D2670(temporaryRequest);
    // Each outer entry reserves a packed header in the writer.
    u8 streamWriter[0x30];
    s32 writtenRows = 0;
    extern u32 D_00345040;
    func_0027E190(streamWriter);
    if (!(value & 3))
    {
        func_001744E8(streamWriter, 0x2000);
        func_001746C0(streamWriter);
    }
    for (s32 recordIndex = 0; recordIndex < temporaryCount; ++recordIndex)
    {
        s32 columnCount = func_00118FF8(stream);
        s32 rowBytes[2] = { columnCount * 0x44, 16 };
        u8* rowStorage = (u8*)func_001D2670(rowBytes);
        u8** firstPointers = (u8**)temporaryA;
        u8** secondPointers = (u8**)temporaryB;
        ((s32*)firstPointers)[recordIndex] = columnCount;
        secondPointers[recordIndex] = rowStorage;
        u8* streamRecord;
        func_0027E420(localA + 0x10, 13, 11, 12, 0, &streamRecord);
        extern void func_00292034(void*, s32, s32);
        func_00292034(streamRecord, 0, 0x58);
        u16* packedFlags = (u16*)(streamRecord + 8);
        if (recordIndex == 0)
        {
            *packedFlags = 1;
            if (value & 8)
                *packedFlags |= 0x2000;
            s32 kind = *(s32*)(parameters + 8);
            switch (kind)
            {
            case 0: *packedFlags |= 0x100; break;
            case 1: *packedFlags |= 0x200; break;
            case 2: *packedFlags |= 0x400; break;
            case 3: *packedFlags |= 0x1000; break;
            default:
                if (kind >= 2)
                    *packedFlags = 4;
                break;
            }
        }
        else if (recordIndex == 1)
            *packedFlags = 4;
        *(u16*)(streamRecord + 2) = *(u16*)state;
        if (value & 1)
            *packedFlags |= 2;
        if (value & 2)
            *packedFlags |= 0x800;
        if (value & 0x80)
            *packedFlags |= 0x80;
        if (*(u8**)(state + 0x1C))
        {
            u8* linked = *(u8**)(state + 0x1C);
            *(u16*)(streamRecord + 0xC) = *(u16*)(linked + 0x20);
            *(u16*)(streamRecord + 0xE) = *(u16*)(linked + 0x24);
        }
        if (flags[1])
            *(u16*)(streamRecord + 0xE) = *(u16*)(flags + 0xC);


        // Read the fixed part of each 0x44-byte row. The retail loop
        // resolves the second word and tests the candidate object.
        extern void func_00118DA0(void*, s32, void*);
        extern void* func_00235F68(void*);
        for (s32 row = 0; row < columnCount; ++row)
        {
            u8* current = rowStorage + row * 0x44;
            u32 fixedFields[3];
            func_00118DA0(stream, 0xC, fixedFields);
            *(u32*)current = fixedFields[0];
            *(void**)(current + 4) = func_00235F68((void*)fixedFields[1]);
            *(u32*)(current + 8) = fixedFields[2];
            *(u32*)(current + 0xC) = 0;
            *(u32*)(current + 0x10) = 0;
            void* candidate = *(void**)(state + 0x20);
            if (candidate)
            {
                u8* descriptor = *(u8**)((u8*)candidate + 0xC);
                s16 adjustment = *(s16*)(descriptor + 0x50);
                s32 (*accept)(void*) = *(s32 (**)(void*))(descriptor + 0x54);
                if (accept((u8*)candidate + adjustment))
                    *(void**)(current + 0xC) = candidate;
            }
            void* resolved = *(void**)(current + 0xC);
            if (!resolved)
            {
                u8* object = *(u8**)(current + 4);
                void* parent = *(void**)(object + 0x28);
                if (parent)
                {
                    u8* descriptor = *(u8**)((u8*)parent + 0xC);
                    s16 adjustment = *(s16*)(descriptor + 0x50);
                    s32 (*accept)(void*) = *(s32 (**)(void*))(descriptor + 0x54);
                    if (accept((u8*)parent + adjustment))
                        resolved = parent;
                }
                *(void**)(current + 0xC) = resolved;
            }
            if (resolved)
            {
                u32 properties = *(u32*)((u8*)resolved + 0x20);
                if (properties & 1)
                    *(u32*)(current + 8) |= 0x10;
                if (properties & 2)
                    *(u32*)(current + 8) |= 8;
            }
            if (*(u32*)(current + 8) & 0x20)
            {
                s32 request[2] = { (s32)(*(u32*)current * 4), 16 };
                *(void**)(current + 0x14) = func_001D2670(request);
            }

            extern u32 D_0036DBB0;
            if (D_0036DBB0)
                *(u32*)(current + 8) &= ~2;
            u8 kind = (*(u8**)(current + 4))[4];
            if (kind == 3)
                *(u32*)(current + 8) |= 6;
            else if (kind == 7 && !((*(u8**)(current + 4))[5] & 0x10))
                *(u32*)(current + 8) |= 4;
        }
        // Read the four source tables before the channel offsets.
        // The last table contains indices which are resolved in place.
        u8 localTemporaryScope[16];
        func_001D2770(localTemporaryScope);
        extern void func_00118DA0(void*, s32, void*);
        extern void* func_001D25B0(void*);
        extern void* func_001D2670(void*);
        s32 tableCount = func_00118FF8(stream);
        s32 tableRequest[2] = { tableCount * 12, 16 };
        u8* table12a = (u8*)func_001D25B0(tableRequest);
        func_00118DA0(stream, tableCount * 12, table12a);
        tableRequest[0] = tableCount * 8;
        u8* table8 = (u8*)func_001D25B0(tableRequest);
        func_00118DA0(stream, tableCount * 8, table8);
        tableRequest[0] = tableCount * 12;
        u8* table12b = (u8*)func_001D25B0(tableRequest);
        func_00118DA0(stream, tableCount * 12, table12b);
        tableRequest[0] = tableCount * 4;
        u32* tableIndices = (u32*)func_001D25B0(tableRequest);
        func_00118DA0(stream, tableCount * 4, tableIndices);
        extern void func_00236908(void*);
        for (s32 i = 0; i < tableCount; ++i)
            func_00236908(tableIndices + i);
        // A nonzero channel count adds four 16-bit offsets and a
        // packed array of channel words for each column.
        extern void func_00118DA0(void*, s32, void*);
        if ((s8)flags[1])
        {
            for (s32 i = 0; i < 4; ++i)
            {
                u16 offset = (u16)(func_00118FF8(stream) * 4 +
                                   *(u16*)(flags + 0xC));
                *(u16*)(streamRecord + 0x10 + i * 2) = offset;
            }
            s32 channelWords = (s8)flags[1] < 4 ? (s8)flags[1] : 4;
            s32 channelRequest[2] = { channelWords * tableCount, 16 };
            void* channelData = func_001D25B0(channelRequest);
            *(void**)(streamRecord + 0x14) = channelData;
            func_00118DA0(stream, channelWords * tableCount, channelData);
        }
        // A separate selector is read for each record after its tables.
        s32 packedTransform = func_00119128(stream);
        s8 format = (s8)flags[0];
        if (format >= 2 && format < 8)
            packedTransform = 1;
        s32 count = columnCount;
        bool needsAssociations = (s8)flags[1] != 0 || (value & 3) || transformIndex != -1;
        bool separateWriterState = (s8)flags[1] != 0 || (value & 0x23) || transformIndex != -1;
        *(u16*)(streamRecord + 0xA) = (u16)writerType;
        u8* indices = 0;
        s32 indexCount = 0;
        u8* rows = rowStorage;
        for (s32 row = 0; row < count; ++row)
        {
            u8* current = rows + row * 0x44;
            indexCount += *(s32*)current;
            // The grouped path initializes this count separately below.
            // Without associations, the retail path uses the state test.
            if (!separateWriterState)
                *(s32*)(current + 0x10) =
                    !*(void**)(rows + 0xC) && !*(void**)(rows + 0x50);
        }
        extern void* func_001D25B0(void*);
        extern void* func_001D2670(void*);
        extern void func_00118DA0(void*, s32, void*);
        s32 indexBytes = indexCount;
        s32 indexRequest[2] = { indexBytes, 16 };
        indices = (u8*)func_001D25B0(indexRequest);
        func_00118DA0(stream, indexBytes, indices);
        // The index bytes and the following bit mask are separate
        // stream fields. The mask is rounded up to whole words.
        s32 roundedMaskCount = indexCount + 31;
        if (roundedMaskCount < 0)
            roundedMaskCount = indexCount + 62;
        s32 maskBytes = (roundedMaskCount >> 5) * 4;
        indexRequest[0] = maskBytes;
        u32* indexMask = (u32*)func_001D25B0(indexRequest);
        func_00118DA0(stream, maskBytes, indexMask);

        // The stream's 0x40 flag selects direct row-order records.
        // The other path groups records through a head table and sorts them.
        u8* associations = 0;
        u8** associationHeads = 0;
        if (needsAssociations && (flags[2] & 0x40))
        {
            s32 associationRequest[2] = { indexCount * 0x14, 16 };
            associations = (u8*)func_001D25B0(associationRequest);
            u8* link = associations;
            u8* cursor = indices;
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                s32 entries = *(s32*)current;
                *(s32*)(current + 0x10) = 0;
                for (s32 position = 0; position < entries; ++position)
                {
                    *(s32*)link = *cursor++;
                    *(u8**)(link + 4) = current;
                    *(s32*)(link + 8) = position;
                    *(u8**)(link + 0xC) = current;
                    *(s32*)(link + 0x10) = position;
                    link += 0x14;
                }
            }
        }
        else if (needsAssociations)
        {
            s32 headRequest[2] = { tableCount * 4, 16 };
            s32* heads = (s32*)func_001D2670(headRequest);
            associationHeads = (u8**)heads;
            s32 associationRequest[2] = { indexCount * 0x14, 16 };
            associations = (u8*)func_001D25B0(associationRequest);
            for (s32 i = 0; i < tableCount; ++i)
                heads[i] = 0;
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                *(s32*)(current + 0x10) = *(s32*)current;
            }
            s32 position = indexCount;
            u8* link = associations;
            for (s32 row = count - 1; row >= 0; --row)
            {
                u8* current = rows + row * 0x44;
                s32 n = *(s32*)current;
                while (--n >= 0)
                {
                    s32 column = indices[--position];
                    u8* head = (u8*)heads[column];
                    if (head)
                    {
                        for (s32 k = 0; k < 5; ++k)
                            *(u32*)(link + k * 4) = *(u32*)(head + k * 4);
                    }
                    else
                    {
                        heads[column] = (s32)link;
                        *(s32*)link = column;
                        *(u8**)(link + 4) = current;
                        *(s32*)(link + 8) = --*(s32*)(current + 0x10);
                    }
                    *(u8**)(link + 0xC) = current;
                    *(s32*)(link + 0x10) = n;
                    link += 0x14;
                }
            }
            extern void func_00292540(void*, s32, s32, void*);
            extern void func_0018F650(void*, void*);
            func_00292540(associations, indexCount, 0x14, (void*)func_0018F650);
        }
        // Copy the two state identifiers into the packed header.
        for (s32 row = 0; row < count; ++row)
        {
            u8* current = rows + row * 0x44;
            u8* header = streamRecord + 0x18 + row * 0x20;
            *(u16*)(header + 6) = *(u16*)current | 0x8000;
            u8* rowState = *(u8**)(current + 4);
            *(u16*)(header + 0x18) = *(u16*)(rowState + 0x14);
            *(u16*)(header + 0x1E) = *(u16*)(rowState + 0x24);
        }
        s32 nextOffset = writerType;
        if (transformIndex != -1)
        {
            *(u16*)(streamRecord + 0x2E) = writerType;
            *(u16*)(streamRecord + 0x4E) = writerType;
            extern void func_0027E4C0(void*, s32, s32, void*, s32);
            func_0027E4C0(localA + 0x10, 12, 3, transformData, writerType);
            nextOffset = writerType + 3;
        }
        extern s32 func_00235CC0(void*, s32, s32, void*);
        extern s32 func_00235D08(void*, s32, s32, void*);
        extern void* func_00235E60(s32);
        // Each field is shared with the first earlier row using the same
        // object and field bit. Resolve all three fields before row offsets.
        for (s32 field = 0; field < 3; ++field)
        {
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                u8* header = streamRecord + 0x18 + row * 0x20;
                u16* slot = (u16*)(header + 8 + field * 2);
                if (*slot || !(*(u32*)(current + 8) & (1 << field)))
                    continue;
                bool reused = false;
                for (s32 earlier = 0; earlier < row; ++earlier)
                {
                    u8* previous = rows + earlier * 0x44;
                    if (*(void**)(previous + 4) == *(void**)(current + 4) &&
                        (*(u32*)(previous + 8) & (1 << field)))
                    {
                        *slot = *(u16*)(streamRecord + 0x18 + earlier * 0x20 + 8 + field * 2);
                        reused = true;
                        break;
                    }
                }
                if (reused)
                    continue;
                if (value & 0x10)
                {
                    s32 extraCount = *(s32*)((u8*)owner + 0x2C);
                    s32* extras = *(s32**)((u8*)owner + 0x30);
                    for (s32 extra = extraCount - 1; extra >= 0; --extra)
                    {
                        void* entry = func_00235E60(extras[extra]);
                        nextOffset += func_00235D08(entry, field, nextOffset,
                                                   localA + 0x10);
                    }
                }
                *slot = (u16)nextOffset;
                nextOffset += func_00235CC0(*(void**)(current + 4), field,
                                            nextOffset, localA + 0x10);
            }
        }
        // Linked-object offsets are assigned after the field passes and
        // before any row storage is reserved.
        for (s32 row = 0; row < count; ++row)
        {
            u8* current = rows + row * 0x44;
            u8* header = streamRecord + 0x18 + row * 0x20;
            void* linkedObject = *(void**)(current + 0xC);
            if (linkedObject)
            {
                for (s32 other = 0; other < row; ++other)
                {
                    if (*(void**)(rows + other * 0x44 + 0xC) == linkedObject)
                    {
                        *(u16*)(header + 0x14) =
                            *(u16*)(streamRecord + 0x18 + other * 0x20 + 0x14);
                        break;
                    }
                }
                if (!*(u16*)(header + 0x14))
                {
                    *(u16*)(header + 0x14) = nextOffset;
                    extern s32 func_00237060(void*, s32, void*, void*);
                    nextOffset += func_00237060(linkedObject, nextOffset,
                                                 localA + 0x10, state);
                }
            }
            ++nextOffset;
        }
        for (s32 row = 0; row < count; ++row)
        {
            u8* current = rows + row * 0x44;
            u8* header = streamRecord + 0x18 + row * 0x20;
            // Assign the packed offsets for this row.
            if ((*(u8**)(current + 4))[4] == 3 && !*(u16*)(streamRecord + 6))
            {
                *(u16*)(streamRecord + 0x26) = nextOffset;
                *(u16*)(streamRecord + 0x46) = nextOffset;
                extern s32 func_00235CC0(void*, s32, s32, void*);
                nextOffset += func_00235CC0(*(void**)(current + 4), 3,
                                           nextOffset, localA + 0x10);
                extern s32 func_0027E420(void*, s32, s32, s32, void*, void*);
                u32 bitStorage;
                func_0027E420(localA + 0x10, 1, 1, nextOffset, 0, &bitStorage);
                *(u16*)bitStorage = (u16)(nextOffset + 2);
                *(u16*)(streamRecord + 6) = nextOffset;
                nextOffset += 0x1A;
            }
            s32 start = ++nextOffset;
            *(u16*)header = start;
            s32 size = *(s32*)current;
            nextOffset += size * 4;
            *(u16*)(header + 4) = nextOffset;
            s32 half = (size + (size < 0)) >> 1;
            *(u16*)(header + 2) = start + ((half & ~3) + 2) * 4;
            s32 related = *(s32*)(current + 0x10);
            if (associations)
                *(u16*)(header + 0x10) = start + related * 4;
            if (flags[1])
            {
                *(u16*)(header + 0x1C) = nextOffset;
                nextOffset += size - related;
                u16* packedFlags = (u16*)(streamRecord + 8);
                *packedFlags |= (value & 3) ? 0x20 : 0x10;
            }
            if (transformIndex != -1)
            {
                if (value & 3)
                    *(u16*)(header + 0x1A) = *(u16*)(header + 0x10) + 1;
                else
                {
                    *(u16*)(header + 0x1A) = nextOffset;
                    extern s32 func_0027E420(void*, s32, s32, s32, void*, void*);
                    s32 offset = nextOffset & 0xFFFF;
                    func_0027E420(localA + 0x10, 0x1E,
                                  size - related, offset, 0, current + 0x3C);
                    nextOffset += size - related;
                }
            }
            if (*(u8**)(state + 0x1C))
            {
                u8* linked = *(u8**)(state + 0x1C);
                *(u16*)(header + 0x1C) = nextOffset;
                *(u16*)(streamRecord + 8) |= 0x40;
                nextOffset += *(s32*)(linked + 0x10) * size;
            }
        }

        // A linked auxiliary block stores the packed channel records.
        if (count > 0 && *(u8**)(state + 0x1C))
        {
            u8* lastRow = rows + (count - 1) * 0x44;
            u8* lastHeader = streamRecord + 0x18 + (count - 1) * 0x20;
            u8* linked = *(u8**)(state + 0x1C);
            extern void* func_00117B40(void*, s32, s32);
            extern void func_0011AD80(void*, void*);
            u8* block = (u8*)func_00117B40((void*)allocationContext, 0x1C, 4);
            func_0011AD80(linked + 0x90, block);
            *(u32*)block = *(u32*)lastRow;
            *(u32*)(block + 4) = *(u32*)(lastRow + 0x18);
            s32 blockCount = *(s32*)(linked + 0x10);
            s32 channelOffset = *(u16*)(lastHeader + 0x1C);
            for (s32 index = 0; index < blockCount; ++index)
            {
                u8* entry = block + 8 + index * 4;
                extern s32 func_0027E420(void*, s32, s32, s32, void*, void*);
                func_0027E420(localA + 0x10, 12, *(u32*)lastRow,
                              channelOffset, 0, entry);
                channelOffset += *(u32*)lastRow;
                void* destination = *(void***)entry;
                extern void func_00292034(void*, s32, s32);
                func_00292034(destination, 0, *(u32*)lastRow * 16);
            }
        }
        // Pack row fields into the same writer used for offset assignment.
        if (count > 0)
        {
            extern s32 func_0027E420(void*, s32, s32, s32, void*, void*);
            extern void func_0027E2C0(void*, u32, u32);
            extern void func_0027E388(void*, s32);
            extern void func_0027E2E8(void*, void*);
            extern void func_0027E350(void*, u32);
            extern void func_0027E1D8(void*, s32);
            extern void func_00174708(void*, s32, void*);
            extern u8 D_0036DBC0[];
            extern u32 D_00345000[];
            extern u32 D_00345018[];
            void* writer = localA + 0x10;
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                u8* header = streamRecord + 0x18 + row * 0x20;
                s32 total = *(s32*)current;
                s32 related = *(s32*)(current + 0x10);
                s32 start = *(u16*)header;
                writer = localA + 0x10;
                func_0027E2C0(writer, 1, 4);
                if ((value & 3) || flags[1] || transformIndex != -1)
                    func_0027E420(writer, 0x19, total, start, 0, current + 0x24);
                else
                    func_0027E420(writer, 0x15, total, start, 0, current + 0x20);
                if (value & 3)
                {
                    if (related < total)
                    {
                        func_0027E420(writer, 0x1E, total - related,
                                      *(u16*)(header + 0x10) + 1, 0, current + 0x3C);
                        func_0027E420(writer, 0xE, total - related,
                                      *(u16*)(header + 0x10) + 2, 0, current + 0x38);
                    }
                }
                else
                {
                    func_0027E1D8(writer, 0);
                    u32 position = *(u32*)(localA + 0x1C);
                    func_00174708(localB, (s32)(position - initialWriterPosition) >> 4,
                                  (void*)initialWriterPosition);
                    initialWriterPosition = position;
                    func_001746C0(localB);
                    writer = localB;
                    func_0027E420(writer, 0xF, total, start + 1, 0, current + 0x28);
                    if ((*(u32*)(current + 8) & 2) &&
                        (*(u8**)(current + 4))[4] != 3)
                        func_0027E420(writer, 0xF, total, start + 2, 0, current + 0x2C);
                    if (packedTransform != 0 || *(u32*)(current + 0x2C))
                    {
                        func_0027E350(writer, 0x3F3F3F3F);
                        if (packedTransform != 0)
                            func_0027E420(writer, 2, total, start + 1, 0, current + 0x30);
                        if (*(u32*)(current + 0x2C))
                            func_0027E420(writer, 2, total, start + 2, 0, current + 0x34);
                        func_0027E350(writer, 0);
                    }
                    extern void func_001748F8(void*);
                    func_001748F8(localB);
                }
                // The following commands always use the primary writer
                // at stack +0x20, including after the separate writer.
                writer = localA + 0x10;
                if (value & 8)
                {
                    func_0027E388(writer, 2);
                    func_0027E420(writer, 0x1D, total, start + 3, 0, current + 0x1C);
                    func_0027E388(writer, 0);
                }
                else
                    func_0027E420(writer, 0xC, total, start + 3, 0, current + 0x18);
                func_0027E2C0(writer, 1, 1);
                s32 channel = (s8)flags[1];
                if (channel && related < total)
                {
                    s32 tableIndex = channel < 4 ? channel : 4;
                    if (channel < 4)
                    {
                        func_0027E2E8(writer, D_0036DBC0);
                        func_0027E350(writer, D_00345000[tableIndex]);
                    }
                    func_0027E420(writer, D_00345018[tableIndex], total - related,
                                  *(u16*)(header + 0x1C), 0, current + 0x40);
                    if (channel < 4)
                        func_0027E350(writer, 0);
                }
            }
        }
        // Emit the separate packed blocks in chunks of at most 38.
        if (!(value & 3))
        {
            extern void func_0027E260(void*, s32);
            extern void func_0027E2C0(void*, u32, u32);
            s32 entryBase = 0;
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                u8 kind = (*(u8**)(current + 4))[4];
                s32 entries = *(s32*)current;
                if (kind != 1 && kind != 7)
                {
                    u8* base = *(u8**)(current + 4) + 8;
                    u16* colors = *(u16**)(current + 0x28);
                    u8* alphaStorage = *(u8**)(current + 0x30);
                    for (s32 entry = 0; entry < entries; ++entry)
                    {
                        u8 index = indices[entryBase + entry];
                        u8* other = (u8*)(tableIndices + index);
                        u32 color = 0;
                        for (s32 axis = 0; axis < 3; ++axis)
                            color |= (((base[axis] * other[axis] + 255) >> 11) & 31)
                                     << (axis * 5);
                        u32 alpha = (base[3] * other[3] + 255) / 510;
                        colors[entry] = color | ((alpha >> 7) << 15);
                        if (alphaStorage)
                            alphaStorage[entry] = alpha;
                    }
                    entryBase += entries;
                    continue;
                }
                bool emit = D_00345040 || !(*(u32*)(current + 8) & 0x20);
                for (s32 start = 0; emit && start < entries; start += 0x26)
                {
                    s32 size = entries - start;
                    if (size > 0x26)
                        size = 0x26;
                    u32* block;
                    func_0027E420(streamWriter, 12, 3, 0x307, 0, &block);
                    block[0] = 0x30A;
                    block[1] = block[0] + size * 3;
                    block[2] = block[1];
                    block[3] = block[2] + size;
                    block[4] = block[3] + size;
                    block[5] = *(u32*)(current + 0x28) + start * 2;
                    block[6] = *(u32*)(current + 0x2C) + start * 2;
                    ((f32*)block)[7] = *(u16*)(*(u8**)(current + 4) + 0x14) * 0.000244140625f;
                    block[8] = packedTransform ? *(u32*)(current + 0x30) + start : 0;
                    ++writtenRows;
                    func_0027E2C0(streamWriter, 1, 3);
                    u8* first;
                    u8* middle;
                    u8* last;
                    func_0027E420(streamWriter, 8, size, 0x30A, 0, &first);
                    func_0027E420(streamWriter, 14, size, 0x30B, 0, &middle);
                    func_0027E420(streamWriter, 8, size, 0x30C, 0, &last);
                    func_0027E2C0(streamWriter, 1, 1);
                    for (s32 i = 0; i < size; ++i)
                    {
                        u8 index = indices[entryBase + start + i];
                        u8* src = table12b + index * 12;
                        u8* base = *(u8**)(current + 4) + 8;
                        u8* other = (u8*)(tableIndices + index);
                        for (s32 axis = 0; axis < 3; ++axis)
                        {
                            ((u32*)first)[i * 3 + axis] = ((u32*)src)[axis];
                            ((u32*)last)[i * 3 + axis] =
                                ((u32*)(table12a + index * 12))[axis];
                        }
                        for (s32 axis = 0; axis < 3; ++axis)
                            middle[i * 4 + axis] =
                                (base[axis] * other[axis] + 255) >> 8;
                        middle[i * 4 + 3] = (base[3] * other[3] + 255) / 510;
                    }
                    func_0027E260(streamWriter, 0x10);
                    // Finish each packed block with its command word.
                    u32 command = *(u32*)(streamWriter + 0xC);
                    *(u32*)command = 0x90000000;
                    *(u32*)(streamWriter + 0xC) = command + 4;
                }
                entryBase += entries;
            }
        }
        // Both packed and ordinary paths enter the scalar loop when the
        // row has entries. The mask advances across rows and words.
        {
            u32 mask = 1;
            u32* maskWord = indexMask;
            u8* cursor = indices;
            f32 scalar = *(f32*)output;
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                s32 entries = *(s32*)current;
                u8* association = 0;
                if ((*(u32*)(current + 8) & 0x20) && transformRecords)
                {
                    u8* records = (u8*)transformRecords;
                    s32 recordTotal = *(s32*)records;
                    u8* recordEntries = *(u8**)(records + 4);
                    if (recordTotal > 0)
                    {
                        for (s32 i = 0; i < recordTotal; ++i)
                        {
                            u8* entryRecord = recordEntries + i * 12;
                            association = entryRecord;
                            if (*(s32*)entryRecord == recordIndex)
                                break;
                        }
                    }
                }
                for (s32 entry = 0; entry < entries; ++entry)
                {
                    u8 index = *cursor++;
                    bool marked = (*maskWord & mask) != 0;
                    f32 rowScalar = scalar;
                    if (marked)
                        rowScalar += 4096.0f;
                    f32* scalarData = (f32*)(*(u8**)(current + 0x18) + entry * 16);
                    if (flags[2] & 8)
                    {
                        extern void func_001951A0(void*, void*, void*, f32);
                        func_001951A0(optionalData, *(u8**)(current + 0x1C) + entry * 8,
                                      table12a + index * 12, rowScalar);
                    }
                    else
                    {
                        f32* source = (f32*)(table12a + index * 12);
                        if (!flags[1])
                        {
                            for (s32 axis = 0; axis < 3; ++axis)
                                ((s32*)scalarData)[axis] = (s32)(source[axis] * 16.0f);
                        }
                        else if (entry < *(s32*)(current + 0x10))
                        {
                            ((s32*)scalarData)[0] = -16;
                            ((s32*)scalarData)[1] = -16;
                            ((s32*)scalarData)[2] = -16;
                        }
                        scalarData[3] = rowScalar;
                    }
                    mask <<= 1;
                    if (!mask)
                    {
                        mask = 1;
                        ++maskWord;
                    }
                    f32* channel = (f32*)(table8 + index * 8);
                    u8* destination = *(u8**)(current + 0x24);
                    if (destination)
                    {
                        u8* bytes = destination + entry * 6;
                        for (s32 axis = 0; axis < 2; ++axis)
                        {
                            s32 quantized = (s32)(channel[axis] * 4096.0f + 0.5f);
                            bytes[axis * 2] = (u8)quantized;
                            bytes[axis * 2 + 1] = (u8)(quantized >> 8);
                        }
                    }
                    else
                    {
                        u16* words = *(u16**)(current + 0x20);
                        words[entry * 2] = (u16)(s32)(channel[0] * 4096.0f + 0.5f);
                        words[entry * 2 + 1] = (u16)(s32)(channel[1] * 4096.0f + 0.5f);
                    }
                    if ((*(u32*)(current + 8) & 0x20) && association)
                    {
                        (*(u32**)(current + 0x14))[entry] = index;
                        u8* source = *(u8**)(association + 8) + index * 6;
                        u16* packed = *(u16**)(current + 0x28);
                        packed[entry] = *(u16*)source;
                        packed = *(u16**)(current + 0x2C);
                        packed[entry] = *(u16*)(source + 2);
                        (*(u8**)(current + 0x34))[entry] = source[4];
                        if (*(u8**)(current + 0x30))
                        {
                            s32 product = ((u8*)(tableIndices + index))[3] *
                                          (*(u8**)(current + 4))[0xB] + 255;
                            (*(u8**)(current + 0x30))[entry] = product / 510;
                        }
                    }
                }
            }
        }
        // The channel path combines indexed four-byte values with the
        // row's base value. The fourth component uses the source divisor.
        if (value & 3)
        {
            u8* cursor = indices;
            for (s32 row = 0; row < count; ++row)
            {
                u8* current = rows + row * 0x44;
                u8* base = *(u8**)(current + 4) + 8;
                s32 entries = *(s32*)current;
                u8* packed = *(u8**)(current + 0x18);
                for (s32 entry = 0; entry < entries; ++entry)
                {
                    u8 index = *cursor++;
                    u8* source = (u8*)(tableIndices + index);
                    u8* result = packed + entry * 4;
                    for (s32 axis = 0; axis < 3; ++axis)
                    {
                        s32 product = source[axis] * base[axis];
                        result[axis] = (u8)((product + 255) >> 8);
                    }
                    result[3] = (u8)((source[3] * base[3] + 255) / 510);
                    u8* channel = *(u8**)(current + 0x24);
                    if (channel)
                    {
                        channel += entry * 6;
                        channel[4] = index;
                        channel[5] = 0;
                    }
                }
            }
        }
        // The 0x120C flag selects a single writer-state sequence after
        // all rows. Otherwise the state is selected for each row.
        {
            extern void func_0027E260(void*, s32);
            bool once = separateWriterState;
            bool specialFormat = flags[0] == 10 || flags[0] == 14;
            bool empty = !once && count > 0 && !*(void**)(rows + 0xC) &&
                         !*(void**)(rows + 0x50);
            s32 setting = recordIndex == 0 ? 0x36D0 :
                          recordIndex == 1 ? 0x3758 : 0x37A0;
            if (once)
            {
                func_0027E260(localA + 0x10, 0x3638);
                func_0027E260(localA + 0x10, specialFormat ? 0x3648 : setting);
                func_0027E260(localA + 0x10, specialFormat ? 0x37C8 : 0x3BE8);
            }
            else
            {
                for (s32 row = 0; row < count; ++row)
                {
                    if (row == 0)
                    {
                        func_0027E260(localA + 0x10, 0x3638);
                        s32 first = empty ? (recordIndex == 0 ? 0x3EB8 :
                                              recordIndex == 1 ? 0x3F00 : 0x3F48)
                                          : setting;
                        func_0027E260(localA + 0x10, specialFormat ? 0x3648 : first);
                    }
                    else
                        func_0027E260(localA + 0x10, specialFormat ? 0x37C8 :
                                      empty ? 0x3F80 : 0x3BE8);
                }
            }
        }
        // Association records refer back to rows by pointer. Update the
        // packed headers and the channel entries associated with each link.
        if (associations)
        {
            u8* previousRow = 0;
            for (s32 item = 0; item < indexCount; ++item)
            {
                u8* link = associations + item * 0x14;
                u8* row = *(u8**)(link + 4);
                u8* destination = *(u8**)(link + 0xC);
                s32 position = *(s32*)(link + 0x10);
                if (row != previousRow)
                {
                    u8* header = streamRecord + 0x18 + ((row - rows) / 0x44) * 0x20;
                    u8* source = streamRecord + 0x18 + ((destination - rows) / 0x44) * 0x20;
                    *(u16*)(header + 0x12) = *(u16*)source + position * 4;
                    previousRow = row;
                }
                u16 offset = 0;
                if (item + 1 < indexCount)
                {
                    u8* next = link + 0x14;
                    if (*(u8**)(next + 4) == row)
                    {
                        u8* nextDestination = *(u8**)(next + 0xC);
                        u8* header = streamRecord + 0x18 + ((nextDestination - rows) / 0x44) * 0x20;
                        offset = *(u16*)header + *(s32*)(next + 0x10) * 4;
                        if (*(s32*)(link + 8) == *(s32*)(next + 8))
                            offset |= 0x8000;
                    }
                }
                u8* channel = *(u8**)(destination + 0x24) + position * 6;
                channel[4] = offset;
                channel[5] = offset >> 8;
            }
        }
        // Quantize the channel source vectors after processing associations.
        extern void func_001D2898(void*, void*, s32);
        for (s32 item = 0; associations && item < indexCount; ++item)
        {
            u8* link = associations + item * 0x14;
            s32 index = *(s32*)link;
            u8* current = *(u8**)(link + 0xC);
            s32 position = *(s32*)(link + 0x10);
            s32 related = *(s32*)(current + 0x10);
            if ((s8)flags[1])
            {
                f32* source = (f32*)(table12a + index * 12);
                s32* destination = (s32*)(*(u8**)(current + 0x18) + position * 16);
                for (s32 axis = 0; axis < 3; ++axis)
                    destination[axis] = (s32)(source[axis] * 16.0f);
                s32 words = (s8)flags[1] < 4 ? (s8)flags[1] : 4;
                u8* channel = *(u8**)(streamRecord + 0x14);
                func_001D2898(*(u8**)(current + 0x40) + (position - related) * words,
                              channel + index * words, words);
            }
            if (flags[1] || *(u32**)(current + 0x3C) || *(u32**)(current + 0x38))
            {
                f32* source = (f32*)(table12b + index * 12);
                u8* base = *(u8**)(current + 4) + 8;
                s32 maximum = base[0];
                for (s32 axis = 1; axis < 3; ++axis)
                    if (base[axis] > maximum)
                        maximum = base[axis];
                if (*(u8**)(current + 0x3C))
                {
                    u8* packed = *(u8**)(current + 0x3C) + (position - related) * 4;
                    f32 scale = (f32)maximum * 0.00392156886f * 127.0f;
                    for (s32 axis = 0; axis < 3; ++axis)
                        packed[axis] = (u8)(s32)(source[axis] * 127.0f);
                    packed[3] = (u8)(s32)scale;
                }
                if (*(u8**)(current + 0x38))
                {
                    u8* packed = *(u8**)(current + 0x38) + (position - related) * 4;
                    u8* bytes = *(u8**)(current + 4) + 8;
                    u8* factors = (u8*)(tableIndices + index);
                    for (s32 axis = 0; axis < 3; ++axis)
                    {
                        s32 product = bytes[axis] * factors[axis];
                        packed[axis] = (u8)((product + 255) >> 9);
                    }
                    packed[3] = (u8)((bytes[3] * factors[3] + 255) / 510);
                }
            }
        }
        // Each record has its own temporary allocation scope.
        extern void func_001D2798(void*, s32);
        func_001D2798(localTemporaryScope, 2);
    }
    // Finish the stream writer and transfer its allocation to the owner.
    // The channel path uses the output counts from the writer finalizer.
    extern void func_001748F8(void*);
    extern void func_00174708(void*, s32, void*);
    extern void func_00174828(void*);
    extern void func_00174600(void*, void*, u32*, u32*, u32*);
    extern void func_0027E1D8(void*, s32);
    u32 packedCount = 0, packedStart = 0, packedEnd = 0;
    if (value & 3)
    {
        func_001748F8(localA + 0x10);
        func_00174828(localA + 0x10);
        func_00174600(localA + 0x10, (void*)allocationContext, &packedCount, &packedStart,
                       &packedEnd);
        *(u32*)(flags + 0x10) = packedCount;
        *(u32*)(state + 0x10) = packedEnd;
    }
    else
    {
        func_0027E1D8(localA + 0x10, 0);
        u32 currentWriterPosition = *(u32*)(localA + 0x1C);
        func_00174708(localB, (s32)(currentWriterPosition - initialWriterPosition) >> 4,
                      (void*)initialWriterPosition);
        func_00174828(localB);
        u32 writerBase = *(u32*)(localB + 4);
        u32 writerCurrent = *(u32*)(localB + 0xC);
        func_00174600(localA + 0x10, (void*)allocationContext, &packedCount, &packedStart,
                       &packedEnd);
        u8* linked = *(u8**)(state + 0x20);
        if (linked)
        {
            *(u32*)(linked + 0x48) = packedCount;
            *(u32*)(linked + 0x4C) = packedEnd;
        }
        extern void func_0018FBB0(void*, void*, u32, u32, u32, u32, u32);
        func_0018FBB0(flags, state, (writerCurrent - writerBase) >> 4,
                      writerBase, packedCount, packedEnd, packedStart);
    }
    // Retail tests the emitted block count at stack +0x11C4.
    if (writtenRows > 0)
    {
        func_001748F8(streamWriter);
        func_00174828(streamWriter);
        u32 base = *(u32*)(streamWriter + 4);
        u32 end = *(u32*)(streamWriter + 0xC);
        u32 count = (end - base) >> 4;
        *(u32*)(flags + 4) = count;
        *(void**)(flags + 8) = func_00117BF0((void*)allocationContext, count << 4,
                                             (void*)base, 0x31);
    }
    if (transformRecords)
        *(s32*)((u8*)owner + 0x4C) = -2;
    u32 blockStart = *(u32*)(state + 0xC) >> 14;
    u8 blockCount = *(u8*)&D_0046FF40 - blockStart;
    state[0xF] = blockCount;
    extern void func_00235D78(u32, u32, u32, u32, u32);
    func_00235D78(blockStart & 0x3FF, blockCount, packedCount << 4,
                  packedStart, packedEnd);
    u8* linkedRecord = *(u8**)(state + 0x1C);
    u8* relocation = linkedRecord ? *(u8**)(linkedRecord + 0x90) : 0;
    while (relocation)
    {
        u32 bytes = packedCount << 4;
        // Retail skips the first slot when the node address is -4.
        // Following slots are checked separately.
        if ((s32)relocation != -4)
        {
            u32 first = *(u32*)(relocation + 4);
            *(u32*)(relocation + 4) = relocatePackedPointer_18FF98(
                first, packedStart, packedStart + bytes, packedEnd);
        }
        s32 count = *(s32*)(linkedRecord + 0x10);
        for (s32 i = 0; i < count; ++i)
        {
            u32* pointer = (u32*)(relocation + 8 + i * 4);
            *pointer = relocatePackedPointer_18FF98(
                *pointer, packedStart, packedStart + bytes, packedEnd);
        }
        relocation = *(u8**)(relocation + 0x18);
    }
    // Relocate pointers that fall within the temporary packed range.
    // Addresses outside that range are retained by the retail routine.
    u8* result = 0;
    if (flags[2] & 0x40)
    {
        s32 total = 0;
        s32* counts = (s32*)temporaryA;
        u8** sources = (u8**)temporaryB;
        for (s32 i = 0; i < temporaryCount; ++i)
            total += counts[i];
        extern void* func_001D2538(void*);
        extern void* func_001D2470(void*);
        s32 request[2] = { 0x10, 0x10 };
        result = (u8*)func_001D2538(request);
        *(u8**)(result + 0xC) = *(u8**)((u8*)owner + 0x5C);
        *(u8**)((u8*)owner + 0x5C) = result;
        *(u8**)result = flags;
        *(s32*)(result + 4) = total;
        request[0] = total * 0x20;
        *(void**)(result + 8) = func_001D2470(request);
        u8* destination = *(u8**)(result + 8);
        for (s32 group = 0; group < temporaryCount; ++group)
        {
            for (s32 row = 0; row < counts[group]; ++row)
            {
                u8* source = sources[group] + row * 0x44;
                *(u32*)destination = *(u32*)source;
                *(u32*)(destination + 4) = *(u32*)(source + 8);
                // Each pointer is independently rebased if it lies in
                // the temporary packed allocation.
                u32 bytes = packedCount * 16;
                u32 end = packedStart + bytes;
                *(u32*)(destination + 0xC) = relocatePackedPointer_18FF98(
                    *(u32*)(source + 0x18), packedStart, end, packedEnd);
                *(u32*)(destination + 8) = relocatePackedPointer_18FF98(
                    *(u32*)(source + 0x20), packedStart, end, packedEnd);
                *(u32*)(destination + 0x10) = relocatePackedPointer_18FF98(
                    *(u32*)(source + 0x24), packedStart, end, packedEnd);
                *(u32*)(destination + 0x14) = relocatePackedPointer_18FF98(
                    *(u32*)(source + 0x38), packedStart, end, packedEnd);
                *(u32*)(destination + 0x18) = relocatePackedPointer_18FF98(
                    *(u32*)(source + 0x3C), packedStart, end, packedEnd);
                *(u32*)(destination + 0x1C) = 0;
                destination += 0x20;
            }
        }
    }
    (void)result;
    extern void func_0018F6B8(void*, u8*, u8*, s32, s32, s32,
                               void*, void*, void*);
    extern void func_001D2798(void*, s32);
    func_0018F6B8(owner, flags, state, arg4, arg5, temporaryCount,
                  temporaryA, temporaryB, (void*)allocationContext);
    func_001D2798(localA, 2);
}
