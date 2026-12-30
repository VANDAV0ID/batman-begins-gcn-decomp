// @match Update_Slot_State__9EXMemCard
// 0x802A061C, 196 bytes: EXMemCard::Update_Slot_State(void)
struct EXMemCard;
struct gc_memorycard;
struct EXMemCard {
    long Update_Slot_State(void);
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x68];
    unsigned long m_C8;
    unsigned long m_CC;
    unsigned char m_D0;
};
struct gc_memorycard {
    long Is_Present(void);
};
extern "C" char Slot_A[];
long EXMemCard::Update_Slot_State(void) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    unsigned long v5;
    v1 = m_5C;
    if (v1 > 1) {
        return 2;
    }
    if (v1 == 0) {
        m_5C = 1;
    }
    v2 = ((gc_memorycard *)Slot_A)->Is_Present();
    if (v2 != 4) {
        if (v2 <= 4) {
            if (v2 == 3) {
                goto L10;
            }
            goto L12;
        }
        if (v2 != 6) {
            goto L12;
        }
        v3 = 0;
        goto L14;
L10:;
        v4 = 0;
        v3 = 1;
        goto L13;
    }
    v4 = 0;
    v3 = -1;
    goto L13;
L12:;
    v4 = 0;
    v3 = -6;
L13:;
    m_5C = v4;
L14:;
    v5 = m_C8;
    m_C8 = v3;
    m_CC = v5;
    if (v3 != -1) {
        return v2;
    }
    if (v5 != 1) {
        return v2;
    }
    m_D0 = v5;
    return v2;
}
