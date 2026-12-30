// @match WndToPrim__9EXBaseWndR9EXVector2
// 0x80288D08, 112 bytes: EXBaseWnd::WndToPrim(EXVector2 &)
struct EXBaseWnd;
struct EXVector2;
struct S_res;
struct EXBaseWnd {
    S_res WndToPrim(EXVector2 &);
    char pad_0[0x34];
    unsigned long m_34;
    unsigned long m_38;
};
struct EXVector2 {
    float m_0;
    float m_4;
};
struct S_res {
    S_res(float v0, float v1) { m_0 = v0; m_4 = v1; }
    float m_0;
    float m_4;
};
S_res EXBaseWnd::WndToPrim(EXVector2 &a1) {
    double v1;
    v1 = (double)(long)m_34;
    return S_res(a1.m_0 + (float)v1, a1.m_4 + (float)(double)(long)m_38);
}
