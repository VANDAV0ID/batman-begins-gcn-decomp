// @match CalcQuadraticInterpPoint__19XItemHandler_CamerafG8EXVectorN22
// 0x80005A08, 456 bytes: XItemHandler_Camera::CalcQuadraticInterpPoint(float, EXVector, EXVector, EXVector)
struct EXVector;
struct S_l8;
struct S_res;
struct XItemHandler_Camera;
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
struct XItemHandler_Camera {
    EXVector CalcQuadraticInterpPoint(float, EXVector, EXVector, EXVector);
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline void MulByF(EXVector &a, float f) { a.Set(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); }
inline EXVec VAdd0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 + b.m_0, a.m_4 + b.m_4, a.m_8 + b.m_8, a.m_C + b.m_C); return r; }
inline EXVector VAdd(const EXVector &a, const EXVector &b) { EXVec r = VAdd0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XItemHandler_Camera::CalcQuadraticInterpPoint(float a1, EXVector a2, EXVector a3, EXVector a4) {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float v6;
    v1 = a1 + a1;
    v2 = v1 - 1.0f;
    v3 = v1 - 2.0f;
    v4 = v2 * v3 * 0.5f;
    MulByF(a2, v4);
    v5 = v1 * v3;
    v6 = v1 * v2 * 0.5f;
    MulByF(a3, v5);
    MulByF(a4, v6);
    EXVector l8 = VSub(a2, a3);
    return VAdd(l8, a4);
}
