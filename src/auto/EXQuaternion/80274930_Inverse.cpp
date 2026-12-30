// @match Inverse__C12EXQuaternion
// 0x80274930, 224 bytes: EXQuaternion::Inverse(void) const
struct EXQuaternion;
struct EXVector;
struct S_res;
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
struct EXQuaternion {
    EXVector Inverse(void) const;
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
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len24(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8 + a.m_C * a.m_C; }
inline EXVec VMulV0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 * b.m_0, a.m_4 * b.m_4, a.m_8 * b.m_8, a.m_C * b.m_C); return r; }
inline EXVector VMulV(const EXVector &a, const EXVector &b) { EXVec r = VMulV0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector EXQuaternion::Inverse(void) const {
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float v6;
    float v7;
    v1 = m_4;
    v2 = m_0;
    v3 = m_8;
    v4 = m_C;
    v5 = Len24(*(EXVector *)this);
    if (v5 > 0.0f) {
        v6 = 1.0f / v5;
        v7 = -v6;
        EXVector l8(v7, v7, v7, v6);
        return VMulV(*(EXVector *)this, l8);
    }
    return EXVector(0.0f, 0.0f, 0.0f, 1.0f);
}
