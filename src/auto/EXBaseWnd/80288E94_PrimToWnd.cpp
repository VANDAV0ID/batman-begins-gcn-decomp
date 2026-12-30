// @match PrimToWnd__9EXBaseWndR7EXPoint
// 0x80288E94, 40 bytes: EXBaseWnd::PrimToWnd(EXPoint &)
struct EXBaseWnd;
struct EXPoint;
struct S_res;
struct EXBaseWnd {
    S_res PrimToWnd(EXPoint &);
    char pad_0[0x34];
    unsigned long m_34;
    unsigned long m_38;
};
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_res {
    S_res(unsigned long v0, unsigned long v1) { m_0 = v0; m_4 = v1; }
    unsigned long m_0;
    unsigned long m_4;
};
S_res EXBaseWnd::PrimToWnd(EXPoint &a1) {
    return S_res(a1.m_0 - m_34, a1.m_4 - m_38);
}
