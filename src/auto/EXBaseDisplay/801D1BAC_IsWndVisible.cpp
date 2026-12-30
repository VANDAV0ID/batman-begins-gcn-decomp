// @match IsWndVisible__C13EXBaseDisplayP5EXWnd
// 0x801D1BAC, 104 bytes: EXBaseDisplay::IsWndVisible(EXWnd *) const
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXWnd;
struct S_v1;
struct EXBaseDisplay {
    long IsWndVisible(EXWnd *) const;
    char pad_0[0x18];
    unsigned long m_18;
};
struct EXBaseWnd {
    long IsChild(EXWnd *) const;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
long EXBaseDisplay::IsWndVisible(EXWnd *a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_18;
    if (v1) {
        do {
            if ((char *)v1 == (char *)a1 || ((EXBaseWnd *)v1)->IsChild(a1) != 0) {
                return 1;
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
