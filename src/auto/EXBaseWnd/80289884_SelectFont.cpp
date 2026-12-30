// @match SelectFont__9EXBaseWndP9EXGeoFileUl
// 0x80289884, 200 bytes: EXBaseWnd::SelectFont(EXGeoFile *, unsigned long)
struct EXBaseWnd;
struct EXGeoFile;
struct S_v1;
struct S_v1_34;
struct S_v6;
struct S_v7;
struct EXBaseWnd {
    void SelectFont(EXGeoFile *, unsigned long);
    char pad_0[0xA4];
    unsigned long m_A4;
    unsigned long m_A8;
};
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v1 {
    char pad_0[0x34];
    S_v1_34 *m_34;
    char pad_38[0x6C];
    unsigned long m_A4;
};
struct S_v1_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v7 {
    unsigned long m_0;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
void EXBaseWnd::SelectFont(EXGeoFile *a1, unsigned long a2) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    char *v4;
    long v5;
    S_v6 *v6;
    S_v7 *v7;
    unsigned long v8;
    if (a1) {
        v1 = (S_v1 *)a1->m_20;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = EXGeoCommonArray_FindIndex(a2, (void *)((char *)v1 + 160), 16);
    if (v2 >= 0) {
        v3 = v1->m_A4;
        v4 = (char *)v1 + 164;
        v5 = 0;
        if (v3) {
            v5 = (long)(v4 + v3);
        }
        v6 = (S_v6 *)(v5 + (v2 << 4));
    } else {
        v6 = 0;
    }
    if (v6) {
        v7 = (S_v7 *)v6->m_C;
    } else {
        v7 = 0;
    }
    m_A4 = (long)v7;
    m_A8 = 0;
    if (v7 == 0) {
        return;
    }
    v8 = v7->m_0;
    m_A8 = *(unsigned long *)(((v8 >> 4) & 0xFFFFFFC) + v1->m_34->m_8) + (v8 & 63) * 52;
}
