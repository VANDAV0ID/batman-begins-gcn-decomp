// @match RemapItems__11EXDebugTreel
// 0x801CDB9C, 212 bytes: EXDebugTree::RemapItems(long)
struct EXDebugTree;
struct S_v11;
struct S_v3;
struct S_v5;
struct S_v7;
struct EXDebugTree {
    void RemapItems(long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v11 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x1C];
    unsigned long m_24;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x14];
    unsigned long m_2C;
};
struct S_v5 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v7 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXDebugTree::RemapItems(long a1) {
    long v1;
    long v2;
    S_v3 *v3;
    unsigned long v4;
    S_v5 *v5;
    unsigned long v6;
    S_v7 *v7;
    long v8;
    long v9;
    unsigned long v10;
    S_v11 *v11;
    unsigned long v12;
    unsigned long v13;
    v1 = 0;
    if ((unsigned long)v1 < m_8) {
        v2 = 0;
        while ((unsigned long)v1 < m_8) {
            v3 = (S_v3 *)(m_C + v2);
            if ((v3->m_2C & 64) == 0) {
                v4 = v3->m_14;
                v5 = (S_v5 *)((char *)v3 + 20);
                v6 = v5->m_4;
                if (v4) {
                    v3->m_14 = v4 + a1;
                }
                if (v6) {
                    v5->m_4 = v6 + a1;
                }
            }
            v1 = v1 + 1;
            v2 = v2 + 48;
        }
    }
    v7 = (S_v7 *)((char *)this + 20);
    v8 = 1;
    if ((unsigned long)v8 >= v7->m_8) {
        return;
    }
    v9 = 40;
    while ((unsigned long)v8 < v7->m_8) {
        v10 = v7->m_C;
        v11 = (S_v11 *)(v10 + v9);
        if ((v11->m_24 & 128) == 0) {
            v12 = *(unsigned long *)(v10 + v9);
            v13 = v11->m_4;
            if (v12) {
                *(unsigned long *)(v10 + v9) = v12 + a1;
            }
            if (v13) {
                v11->m_4 = v13 + a1;
            }
        }
        v8 = v8 + 1;
        v9 = v9 + 40;
    }
}
