// @match Centre__C11EXGeoPortal
// 0x801F1A30, 216 bytes: EXGeoPortal::Centre(void) const
struct EXGeoPortal;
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
struct EXGeoPortal {
    EXVector Centre(void) const;
    long AccumalateVerticies(EXVector &) const;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
inline void MulByF(EXVector &a, float f) { a.Set(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); }
EXVector EXGeoPortal::Centre(void) const {
    long v1;
    float v2;
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    v1 = AccumalateVerticies(l8);
    if (v1) {
        v2 = 1.0f / (float)(double)(unsigned long)v1;
        MulByF(l8, v2);
    }
    return l8;
}
