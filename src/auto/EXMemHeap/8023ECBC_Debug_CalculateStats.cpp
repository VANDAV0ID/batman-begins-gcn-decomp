// @match Debug_CalculateStats__9EXMemHeap
// 0x8023ECBC, 220 bytes: EXMemHeap::Debug_CalculateStats(void)
struct EXMemHeap;
struct S_v2;
struct S_v7;
struct S_w7;
struct EXMemHeap {
    void Debug_CalculateStats(void);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x60];
    unsigned long m_6C;
    char pad_70[0x4];
    unsigned long m_74;
    unsigned long m_78;
    unsigned long m_7C;
    unsigned long m_80;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v7 {
    unsigned long m_0;
};
struct S_w7 {
    char pad_0[0x78];
    unsigned long m_78[3];
};
extern "C" void *memset(void *, int, unsigned int);
void EXMemHeap::Debug_CalculateStats(void) {
    unsigned long v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    long v8;
    memset((void *)((char *)this + 116), 0, 16);
    v1 = m_8;
    v2 = (S_v2 *)m_4;
    while ((unsigned long)v2 < (unsigned long)v1) {
        v3 = v2->m_8;
        v4 = v3 & -16;
        if ((v3 & 1) == 0) {
            v5 = v4 + 48;
            if ((v3 & 4)) {
                m_80 += v5;
            } else {
                if ((v3 & 2)) {
                    m_7C += v5;
                } else {
                    m_78 += v5;
                }
            }
        }
        v2 = (S_v2 *)((char *)v2 + ((v2->m_8 & -16) + 48));
    }
    v8 = 0;
    m_74 = m_6C;
    while (v8 < 3) {
        m_74 -= ((S_w7 *)this)->m_78[v8];
        v8 = v8 + 1;
    }
}
