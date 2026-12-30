// @match Calc6DVelocityForLastFrame__14XPhysicsStaticR8EXVectorT1
// 0x800A462C, 272 bytes: XPhysicsStatic::Calc6DVelocityForLastFrame(EXVector &, EXVector &)
struct EXBaseApp;
struct EXVector;
struct S_l8;
struct S_res;
struct XPhysicsStatic;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    EXVector(const EXVector &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseApp {
    static float m_FrameLength;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct XPhysicsStatic {
    static EXVector Calc6DVelocityForLastFrame(EXVector &, EXVector &);
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMul0(const EXVector &a, float f) { EXVec r(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); return r; }
inline EXVector VMul(const EXVector &a, float f) { EXVec r = VMul0(a, f); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XPhysicsStatic::Calc6DVelocityForLastFrame(EXVector &a1, EXVector &a2) {
    float v1;
    v1 = 1.0f / EXBaseApp::m_FrameLength;
    EXVector l8 = VSub(a2, a1);
    return VMul(l8, v1);
}
