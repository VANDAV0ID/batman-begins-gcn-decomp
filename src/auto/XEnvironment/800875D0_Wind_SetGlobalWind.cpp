// @match Wind_SetGlobalWind__12XEnvironmentR8EXVectorf
// 0x800875D0, 172 bytes: XEnvironment::Wind_SetGlobalWind(EXVector &, float)
struct EXVector;
struct S_v1;
struct XEnvironment;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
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
struct XEnvironment {
    void Wind_SetGlobalWind(EXVector &, float);
    char pad_0[0x8];
    float m_8;
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMul0(const EXVector &a, float f) { EXVec r(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); return r; }
inline EXVector VMul(const EXVector &a, float f) { EXVec r = VMul0(a, f); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void XEnvironment::Wind_SetGlobalWind(EXVector &a1, float a2) {
    float v2;
    v2 = a2 / 6e+01f;
    *(EXVector *)((char *)this + 8) = VMul(a1, v2);
}
