// @match ParticleSystem__8XEnemyAIUlUlP9EXGeoFile
// 0x80034360, 184 bytes: XEnemyAI::ParticleSystem(unsigned long, unsigned long, EXGeoFile *)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_XEnemyAI_14;
struct S_XEnemyAI_14_0;
struct XEnemyAI;
struct XItemAnimator_Particle;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct EXItemAnimator : EXItemAnimator_base {
};
struct S_XEnemyAI_14 {
    S_XEnemyAI_14_0 *m_0;
};
struct S_XEnemyAI_14_0 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct XEnemyAI {
    void ParticleSystem(unsigned long, unsigned long, EXGeoFile *);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
struct XItemAnimator_Particle_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long Initialise(EXGeoFile *, unsigned long);
};
struct XItemAnimator_Particle : XItemAnimator_Particle_base {
    XItemAnimator_Particle(void);
    void SetLifetime(unsigned long);
    char pad_1C[0x10C];
};
void XEnemyAI::ParticleSystem(unsigned long a1, unsigned long a2, EXGeoFile *a3) {
    EXGeoFile *v1;
    EXItemAnimator *v2;
    v1 = a3;
    if (v1 == 0) {
        v1 = (EXGeoFile *)m_14->m_0->m_1C;
    }
    v2 = (EXItemAnimator *)new XItemAnimator_Particle;
    if (v2 == 0) {
        return;
    }
    if (((XItemAnimator_Particle *)v2)->Initialise(v1, a2)) {
        ((XItemAnimator_Particle *)v2)->SetLifetime(a1);
        ((EXItem *)m_14->m_0)->AddAnimator(v2);
        return;
    }
    v2->vf_008(3);
}
