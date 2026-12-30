// @match ScaleParticleAnimator__FP14EXItemAnimatorR8EXVector
// 0x80097C04, 168 bytes: ScaleParticleAnimator(EXItemAnimator *, EXVector &)
struct EXItemAnimator;
struct EXItemAnimator_Particle;
struct EXVector;
struct S_v2;
struct S_v4;
struct S_v5;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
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
struct S_v2 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0x128];
    float m_128;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void ScaleParticleAnimator(EXItemAnimator *a1, EXVector &a2) {
    char *v1;
    S_v2 *v2;
    long v3;
    S_v4 *v4;
    v1 = EXItemAnimator_Particle::classEXItemAnimator_Particle;
    v2 = (S_v2 *)a1->GetRuntimeClass();
    do {
        if ((char *)v2 == (char *)v1) {
            v3 = 1;
            goto L5;
        }
        v2 = (S_v2 *)v2->m_0;
    } while (v2);
    v3 = 0;
L5:;
    if (v3 == 0) {
        return;
    }
    if (((EXItemAnimator_Particle *)a1)->ParticleSys() == 0) {
        return;
    }
    v4 = (S_v4 *)((EXItemAnimator_Particle *)a1)->ParticleSys();
    *(EXVector *)((char *)v4 + 296) = a2;
}
