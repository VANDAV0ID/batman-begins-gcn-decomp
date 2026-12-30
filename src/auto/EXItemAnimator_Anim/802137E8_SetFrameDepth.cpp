// @match SetFrameDepth__19EXItemAnimator_Animf
// 0x802137E8, 60 bytes: EXItemAnimator_Anim::SetFrameDepth(float)
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct S_l8;
struct EXItemAnimator_Anim_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void ApplyCtrlFunction(unsigned long (*)(EXItemCtrl *, void *), void *);
};
struct EXItemAnimator_Anim : EXItemAnimator_Anim_base {
    void SetFrameDepth(float);
    static void SetFrameDepth_Func(EXItemCtrl *, void *);
};
struct S_l8 {
    float m_0;
    char pad_4[0x4];
};
void EXItemAnimator_Anim::SetFrameDepth(float a1) {
    ApplyCtrlFunction((unsigned long (*)(EXItemCtrl *, void *))(char *)EXItemAnimator_Anim::SetFrameDepth_Func, (void *)&a1);
}
