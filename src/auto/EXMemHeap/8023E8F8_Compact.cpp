// @match Compact__9EXMemHeap
// 0x8023E8F8, 280 bytes: EXMemHeap::Compact(void)
struct EXMemBlock;
struct EXMemHeap;
struct S_v2;
struct S_v6;
struct EXMemBlock {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXMemHeap {
    long Compact(void);
    long CompactMemLo(EXMemBlock *);
    long CompactMemHi(EXMemBlock *);
    void Debug_ValidateHeap(void) const;
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned long m_C;
};
long EXMemHeap::Compact(void) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    EXMemBlock *v4;
    long v5;
    S_v6 *v6;
    unsigned long v7;
    EXMemBlock *v8;
    long v9;
    v1 = 0;
    v2 = (S_v2 *)m_4;
    v3 = m_8;
    v4 = (EXMemBlock *)((char *)v2 + ((v2->m_8 & -16) + 48));
    while ((unsigned long)v4 < (unsigned long)v3) {
        if ((v4->m_8 & 2) != 0 && (v4->m_C & 8) == 0) {
            v5 = CompactMemLo(v4);
            if (v5) {
                v4 = (EXMemBlock *)v5;
                v1 = 1;
            }
        }
        v4 = (EXMemBlock *)((char *)v4 + ((v4->m_8 & -16) + 48));
    }
    v6 = (S_v6 *)m_8;
    v7 = m_4;
    v8 = (EXMemBlock *)((char *)v6 - ((v6->m_C & -16) + 48));
    while ((unsigned long)v8 > (unsigned long)v7) {
        if ((v8->m_8 & 2) != 0 && (v8->m_C & 8) != 0) {
            v9 = CompactMemHi(v8);
            if (v9) {
                v8 = (EXMemBlock *)v9;
                v1 = 1;
            }
        }
        v8 = (EXMemBlock *)((char *)v8 - ((v8->m_C & -16) + 48));
    }
    if (v1) {
        Debug_ValidateHeap();
    }
    return v1;
}
