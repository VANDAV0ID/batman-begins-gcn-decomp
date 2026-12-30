// @match FadeParticleAnimator__FP14EXItemAnimatorf
// 0x80097D68, 184 bytes: FadeParticleAnimator(EXItemAnimator *, float)
struct EXBaseParticleSys;
struct EXItemAnimator;
struct EXItemAnimator_Particle;
struct EXVector;
struct S_l8;
struct S_v2;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseParticleSys {
    void SetParticleFade(EXVector &);
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long GetRuntimeClass(void);
};
struct EXItemAnimator : EXItemAnimator_base {
};
struct EXItemAnimator_Particle {
    static char classEXItemAnimator_Particle[];
    long ParticleSys(void) const;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x8];
};
struct S_v2 {
    unsigned long m_0;
};
void FadeParticleAnimator(EXItemAnimator *a1, float a2) {
    char *v1;
    S_v2 *v2;
    long v3;
    if (a1 == 0) {
        return;
    }
    v1 = EXItemAnimator_Particle::classEXItemAnimator_Particle;
    v2 = (S_v2 *)a1->GetRuntimeClass();
    do {
        if ((char *)v2 == (char *)v1) {
            v3 = 1;
            goto L6;
        }
        v2 = (S_v2 *)v2->m_0;
    } while (v2);
    v3 = 0;
L6:;
    if (v3 == 0) {
        return;
    }
    EXVector l8(1.0f, 1.0f, 1.0f, a2);
    if (((EXItemAnimator_Particle *)a1)->ParticleSys() == 0) {
        return;
    }
    ((EXBaseParticleSys *)((EXItemAnimator_Particle *)a1)->ParticleSys())->SetParticleFade(l8);
}
