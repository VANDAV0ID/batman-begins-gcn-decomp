// @match Find__12EXWidgetPageUlSc
// 0x80283544, 120 bytes: EXWidgetPage::Find(unsigned long, signed char)
struct EXWidgetPage;
struct S_v1;
struct S_v3;
struct S_v4;
struct EXWidgetPage {
    unsigned long Find(unsigned long, signed char);
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0x3C];
    unsigned long m_3C;
    char pad_40[0x6];
    unsigned short m_46;
};
unsigned long EXWidgetPage::Find(unsigned long a1, signed char a2) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    long v5;
    if (a1 == -1) {
        return m_5C;
    }
    v1 = (S_v1 *)((char *)this + 76);
    v2 = 0;
    if (v2 < (long)v1->m_8) {
        v3 = (S_v3 *)v1->m_C;
        while (v2 < (long)v1->m_8) {
            v4 = (S_v4 *)v3->m_0;
            v3 = (S_v3 *)((char *)v3 + 4);
            if (a2) {
                v5 = 1;
                if ((v4->m_46 & 2) == 0) {
                    v5 = 0;
                }
                if (v5 == 0) {
                    goto L9;
                }
            }
            if (a1 == v4->m_3C) {
                return (long)v4;
            }
L9:;
            v2 = v2 + 1;
        }
    }
    return 0;
}
