// @match InitialiseCustom__23EXItemAnimator_ParticleP9EXGeoFileUlP14EXRuntimeClass
// 0x80221668, 176 bytes: EXItemAnimator_Particle::InitialiseCustom(EXGeoFile *, unsigned long, EXRuntimeClass *)
struct EXEffectsSysTag;
struct EXGeoFile;
struct EXItemAnimator;
struct EXItemAnimator_Particle;
struct EXRuntimeClass;
struct S_v1;
struct S_v2;
struct S_v3;
struct EXEffectsSysTag {
    void DetatchSystems(void) const;
    long AttachParticleSys(EXItemAnimator *, EXGeoFile *, unsigned long, EXRuntimeClass *);
};
struct EXItemAnimator_Particle {
    long InitialiseCustom(EXGeoFile *, unsigned long, EXRuntimeClass *);
    char pad_0[0x1C];
    EXGeoFile *m_1C;
    char pad_20[0xF8];
    unsigned char m_118;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v3 {
    char pad_0[0x1EB];
    unsigned char m_1EB;
};
long EXItemAnimator_Particle::InitialiseCustom(EXGeoFile *a1, unsigned long a2, EXRuntimeClass *a3) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (S_v1 *)((char *)this + 28);
    if (m_1C) {
        if (m_1C == a1 && v1->m_4 == a2) {
            return 1;
        }
        ((EXEffectsSysTag *)((char *)this + 272))->DetatchSystems();
    }
    m_1C = a1;
    v2 = (S_v2 *)((char *)this + 28);
    v2->m_4 = a2;
    v2->m_8 = -1;
    m_118 = 0;
    v3 = (S_v3 *)((EXEffectsSysTag *)((char *)this + 272))->AttachParticleSys((EXItemAnimator *)this, a1, a2, a3);
    if (v3 == 0) {
        return 0;
    }
    v3->m_1EB = 0;
    return 1;
}
