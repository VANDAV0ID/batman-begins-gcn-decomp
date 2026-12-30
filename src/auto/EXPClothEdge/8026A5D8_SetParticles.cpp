// @match SetParticles__12EXPClothEdgeP11EXPParticleT1
// 0x8026A5D8, 208 bytes: EXPClothEdge::SetParticles(EXPParticle *, EXPParticle *)
struct EXPClothEdge;
struct EXPParticle;
struct EXVector;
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
struct EXPClothEdge {
    void SetParticles(EXPParticle *, EXPParticle *);
    EXPParticle *m_0;
    EXPParticle *m_4;
    float m_8;
};
struct EXPParticle {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void EXPClothEdge::SetParticles(EXPParticle *a1, EXPParticle *a2) {
    EXVector l8;
    float v5;
    m_0 = a1;
    m_4 = a2;
    l8 = VSub(*(EXVector *)a2, *(EXVector *)a1);
    v5 = Len2(l8);
    m_8 = v5;
    if (!(v5 < 1e-05f)) {
        return;
    }
    m_8 = 1e-05f;
}
