// @match IsChild__C9EXBaseWndP5EXWnd
// 0x8028828C, 104 bytes: EXBaseWnd::IsChild(EXWnd *) const
struct EXBaseWnd;
struct EXWnd;
struct S_v1;
struct EXBaseWnd {
    long IsChild(EXWnd *) const;
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
long EXBaseWnd::IsChild(EXWnd *a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_C;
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
