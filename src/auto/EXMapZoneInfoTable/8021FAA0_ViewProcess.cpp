// @match ViewProcess__18EXMapZoneInfoTable
// 0x8021FAA0, 184 bytes: EXMapZoneInfoTable::ViewProcess(void)
struct EXMapZoneInfoTable;
struct S_v2;
struct S_v5;
struct EXMapZoneInfoTable {
    void ViewProcess(void);
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v5 {
    char pad_0[0x6B];
    unsigned char m_6B;
    unsigned char m_6C;
    unsigned char m_6D;
    unsigned char m_6E;
};
void EXMapZoneInfoTable::ViewProcess(void) {
    signed char l8[1];
    signed char l9[1];
    long v1;
    S_v2 *v2;
    long v3;
    long v4;
    S_v5 *v5;
    unsigned char v6;
    signed char v7;
    unsigned char v8;
    signed char v9;
    signed char *v10;
    signed char *v11;
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 8);
    if (v1 >= (long)v2->m_8) {
        return;
    }
    v3 = 1;
    v4 = 0;
    do {
        v5 = (S_v5 *)(v2->m_C + v4);
        v6 = v5->m_6B;
        l8[0] = v6;
        v7 = (signed char)v6;
        v8 = v5->m_6D;
        v9 = (signed char)v8;
        l9[0] = v8;
        if (v9 > 0) {
            if (v7 > 0) {
                goto L8;
            }
            v10 = l8;
            v11 = l9;
            if (v7 < v9) {
                goto L10;
            }
            goto L9;
        }
        if (v9 >= 0 || v7 > 0) {
            goto L11;
        }
L8:;
        v10 = l8;
        v11 = l9;
        if (v7 <= v9) {
L9:;
            v11 = v10;
        }
L10:;
        v5->m_6B = *(unsigned char *)(char *)v11;
L11:;
        if (v5->m_6E) {
            v5->m_6C = v3;
        }
        v1 = v1 + 1;
        v4 = v4 + 136;
    } while (v1 < (long)v2->m_8);
}
