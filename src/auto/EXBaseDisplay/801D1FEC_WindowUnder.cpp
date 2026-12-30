// @match WindowUnder__C13EXBaseDisplayR7EXPointP5EXWnd
// 0x801D1FEC, 184 bytes: EXBaseDisplay::WindowUnder(EXPoint &, EXWnd *) const
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXPoint;
struct EXWnd;
struct EXBaseDisplay {
    long WindowUnder(EXPoint &, EXWnd *) const;
    static unsigned long ms_Offset;
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct EXBaseWnd {
    long ContainsPrimPoint(EXPoint &);
    long IsChild(EXWnd *) const;
    unsigned long m_0;
    char pad_4[0x68];
    unsigned long m_6C;
};
struct EXPoint {
    EXPoint(void) {}
    EXPoint(const EXPoint &v) { m_0 = v.m_0; m_4 = v.m_4; }
    unsigned long m_0;
    unsigned long m_4;
};
long EXBaseDisplay::WindowUnder(EXPoint &a1, EXWnd *a2) const {
    EXPoint l8;
    signed char v1;
    EXBaseWnd *v2;
    long v3;
    v1 = a2 == 0;
    v2 = (EXBaseWnd *)m_1C;
    l8.m_0 = a1.m_0 + EXBaseDisplay::ms_Offset;
    l8.m_4 = a1.m_4 + *(unsigned long *)((char *)&EXBaseDisplay::ms_Offset + 4);
    while (v2) {
        if ((v2->m_6C & 32768) == 0) {
            if (v1) {
                v3 = v2->ContainsPrimPoint(l8);
                if (v3 == 0) {
                    goto L8;
                }
                return v3;
            }
            if ((char *)v2 == (char *)a2 || v2->IsChild(a2) != 0) {
                v1 = 1;
            }
        }
L8:;
        v2 = (EXBaseWnd *)v2->m_0;
    }
    return 0;
}
