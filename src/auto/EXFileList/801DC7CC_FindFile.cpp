// @match FindFile__C10EXFileListUl
// 0x801DC7CC, 220 bytes: EXFileList::FindFile(unsigned long) const
struct EXFileList;
struct S_a13;
struct S_a14;
struct S_v1;
struct S_v11;
struct S_v14;
struct S_v7;
struct EXFileList {
    S_v7 *FindFile(unsigned long) const;
};
struct S_a13 {
    long m_0[15];
};
struct S_a14 {
    unsigned long m_0;
    char pad_4[0x38];
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
struct S_v11 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_v14 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0x30];
    unsigned long m_30;
};
S_v7 *EXFileList::FindFile(unsigned long a1) const {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    long v5;
    long v6;
    S_v7 *v7;
    unsigned long v8;
    long v9;
    long v10;
    S_v11 *v11;
    long v12;
    v1 = (S_v1 *)((char *)this + 28);
    v2 = v1->m_8;
    v3 = v1->m_C;
    if ((long)v2 > 4 && v1->m_10 == 1) {
        v4 = v2 + -1;
        v5 = 0;
        v6 = (long)v2 / 2;
        v7 = (S_v7 *)(v6 * 60 + v3);
        v8 = v7->m_30;
        if (v8 == a1) {
            return v7;
        }
        if (v6 == 0) {
            goto L14;
        }
        do {
            if (v8 > a1) {
                v4 = v6;
                v9 = 0;
            } else {
                v5 = v6;
                v9 = 1;
            }
            v10 = v5 + v4 + v9;
            v6 = v10 / 2;
            v11 = (S_v11 *)(v6 * 60 + v3);
            v8 = v11->m_30;
            if (v8 == a1) {
                return (S_v7 *)v11;
            }
        } while (v6 != v5);
    } else {
        v12 = 0;
        while (v12 < (long)v2) {
            if (((S_a14 *)(v3 + 48))[v12].m_0 == a1) {
                return (S_v7 *)(unsigned long)&((S_a13 *)v3)[v12];
            }
            v12 = v12 + 1;
        }
    }
L14:;
    return 0;
}
