// @match GetVelocity__C26XItemPhysics_RacingPhysics
// 0x80139E3C, 140 bytes: XItemPhysics_RacingPhysics::GetVelocity(void) const
struct EXVector;
struct S_res;
struct S_v1;
struct XItemPhysics_RacingPhysics;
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
struct XItemPhysics_RacingPhysics {
    EXVector GetVelocity(void) const;
    char pad_0[0x58];
    float m_58;
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMul0(const EXVector &a, float f) { EXVec r(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); return r; }
inline EXVector VMul(const EXVector &a, float f) { EXVec r = VMul0(a, f); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XItemPhysics_RacingPhysics::GetVelocity(void) const {
    return VMul(*(EXVector *)((char *)this + 88), 6e+01f);
}
