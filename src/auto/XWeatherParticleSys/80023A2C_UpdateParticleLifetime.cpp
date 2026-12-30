// @match UpdateParticleLifetime__19XWeatherParticleSysP16XWeatherParticleP13EXGeoParticle
// 0x80023A2C, 136 bytes: XWeatherParticleSys::UpdateParticleLifetime(XWeatherParticle *, EXGeoParticle *)
struct EXGeoParticle;
struct S_v2;
struct XWeatherParticle;
struct XWeatherParticleSys;
struct S_v2 {
    unsigned long m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct XWeatherParticle {
    float m_0;
    float m_4;
    unsigned long m_8;
    char pad_C[0x60];
    float m_6C;
    char pad_70[0x1C];
    float m_8C;
};
struct XWeatherParticleSys {
    void UpdateParticleLifetime(XWeatherParticle *, EXGeoParticle *);
};
void XWeatherParticleSys::UpdateParticleLifetime(XWeatherParticle *a1, EXGeoParticle *a2) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    long v4;
    v1 = (a1->m_8 << 4) + 264;
    v2 = (S_v2 *)((char *)a2 + v1);
    if (*(unsigned long *)((char *)a2 + v1) == -1) {
        return;
    }
    if (v2->m_4 > a1->m_4) {
        return;
    }
    do {
        if (v2->m_0 == 9) {
            a1->m_6C = v2->m_8;
            a1->m_8C = v2->m_C * a1->m_0;
        }
        v3 = a1->m_8 + 1;
        a1->m_8 = v3;
        v4 = (v3 << 4) + 264;
        v2 = (S_v2 *)((char *)a2 + v4);
        if (*(unsigned long *)((char *)a2 + v4) == -1) {
            return;
        }
    } while (!(v2->m_4 > a1->m_4));
}
