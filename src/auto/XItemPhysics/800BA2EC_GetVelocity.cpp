// @match GetVelocity__C12XItemPhysics
// 0x800BA2EC, 148 bytes: XItemPhysics::GetVelocity(void) const
struct EXBaseApp;
struct EXVector;
struct S_res;
struct S_v1;
struct XItemPhysics;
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
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics {
    EXVector GetVelocity(void) const;
    char pad_0[0x68];
    float m_68;
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMul0(const EXVector &a, float f) { EXVec r(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); return r; }
inline EXVector VMul(const EXVector &a, float f) { EXVec r = VMul0(a, f); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XItemPhysics::GetVelocity(void) const {
    float v2;
    v2 = 1.0f / EXBaseApp::m_FrameLength;
    return VMul(*(EXVector *)((char *)this + 104), v2);
}
