// @match PrimToWnd__9EXBaseWndR8EXVector
// 0x80288DA0, 132 bytes: EXBaseWnd::PrimToWnd(EXVector &)
struct EXBaseWnd;
struct EXVector;
struct S_res;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseWnd {
    EXVector PrimToWnd(EXVector &);
    char pad_0[0x34];
    unsigned long m_34;
    unsigned long m_38;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
EXVector EXBaseWnd::PrimToWnd(EXVector &a1) {
    double v1;
    v1 = (double)(long)m_34;
    return EXVector(a1.m_0 - (float)v1, a1.m_4 - (float)(double)(long)m_38, a1.m_8, 0.0f);
}
