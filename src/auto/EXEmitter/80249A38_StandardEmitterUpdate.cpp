// @match StandardEmitterUpdate__C9EXEmitterP13EXGeoParticleP17EXBaseParticleSys
// 0x80249A38, 112 bytes: EXEmitter::StandardEmitterUpdate(EXGeoParticle *, EXBaseParticleSys *) const
struct EXBaseParticleSys;
struct EXEmitter;
struct EXGeoParticle;
struct EXBaseParticleSys {
    char pad_0[0x75];
    unsigned char m_75;
    char pad_76[0x102];
    float m_178;
    char pad_17C[0x4];
    float m_180;
    float m_184;
    char pad_188[0x4];
    float m_18C;
    char pad_190[0x4];
    unsigned long m_194;
};
struct EXEmitter {
    void StandardEmitterUpdate(EXGeoParticle *, EXBaseParticleSys *) const;
};
void EXEmitter::StandardEmitterUpdate(EXGeoParticle *a1, EXBaseParticleSys *a2) const {
    float v1;
    float v2;
    v1 = a2->m_180 * a2->m_18C;
    v2 = a2->m_178 + v1;
    a2->m_178 = v2;
    if (v2 > 1e+02f && ((a2->m_75 ^ 1) & 1) != 0) {
        a2->m_178 = 0.0f;
    }
    if ((long)a2->m_194 > 0) {
        a2->m_184 += v1;
        return;
    }
    a2->m_184 -= v1;
}
