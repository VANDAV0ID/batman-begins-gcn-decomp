// @match _._19EXItemAnimator_Anim
// 0x8020FD64, 136 bytes: EXItemAnimator_Anim::~EXItemAnimator_Anim(void)
struct EXEffectsSysTag;
struct EXItemAnimator;
struct EXItemAnimator_Anim;
struct S_v1;
struct EXEffectsSysTag {
    void DetatchSystems(void) const;
    ~EXEffectsSysTag(void);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct EXItemAnimator {
    ~EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Anim : EXItemAnimator {
    ~EXItemAnimator_Anim(void);
    void CleanInitialise(void);
    virtual void vf_00C(void);
    char pad_1C[0x100];
    unsigned long m_11C;
    EXEffectsSysTag m_120;
};
void EXFree(void *);
EXItemAnimator_Anim::~EXItemAnimator_Anim(void) {
    S_v1 *v1;
    ((EXEffectsSysTag *)((char *)this + 288))->DetatchSystems();
    v1 = (S_v1 *)m_11C;
    if (v1) {
        EXFree((void *)v1->m_C);
        EXFree((void *)v1);
        m_11C = 0;
    }
    CleanInitialise();
}
