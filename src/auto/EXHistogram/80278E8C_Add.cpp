// @match Add__11EXHistograml
// 0x80278E8C, 252 bytes: EXHistogram::Add(long)
struct EXHistogram;
struct S_v5;
struct S_v8;
struct EXHistogram {
    void Add(long);
    unsigned short m_0;
    short m_2;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10[1];
    char pad_14[0x7C];
    unsigned long m_90;
    signed char m_94;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v8 {
    unsigned long m_0;
};
void EXHistogram::Add(long a1) {
    signed char v1;
    unsigned short v2;
    unsigned short v3;
    long v4;
    S_v5 *v5;
    unsigned short v6;
    unsigned long v7;
    S_v8 *v8;
    long v9;
    unsigned long v10;
    unsigned long v11;
    if (m_4 == 0) {
        return;
    }
    if (m_8 == 0) {
        return;
    }
    v1 = m_94;
    if (v1) {
        return;
    }
    v2 = m_2;
    m_2 = v2 + 1;
    m_10[(short)v2] = a1;
    if (m_2 > 31) {
        m_2 = v1;
    }
    v3 = m_0;
    v4 = 0;
    v5 = (S_v5 *)m_4;
    v6 = v3;
    v7 = v5->m_0;
    if (v4 >= (short)v3) {
        return;
    }
    v8 = (S_v8 *)((char *)v5 + 4);
    v9 = 0;
    do {
        v10 = v8->m_0;
        v8 = (S_v8 *)((char *)v8 + 4);
        if (a1 >= (long)v7 && ((v4 < (short)v3 + -1 && a1 < (long)v10) || (v4 == (short)v3 + -1 && a1 <= (long)v10))) {
            v11 = m_8;
            *(unsigned long *)(v9 + v11) = *(unsigned long *)(v9 + v11) + 1;
            m_90 += a1;
            m_C += 1;
            return;
        }
        v3 = v6;
        v7 = v10;
        v4 = v4 + 1;
        v9 = v9 + 4;
    } while (v4 < (short)v3);
}
