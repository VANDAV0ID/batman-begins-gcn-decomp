// @match _._21EXItemCtrl_AnimScript
// 0x8022A4D8, 84 bytes: EXItemCtrl_AnimScript::~EXItemCtrl_AnimScript(void)
struct EXItemAnimator;
struct EXItemAnimatorQueue;
struct EXItemCtrl_Anim;
struct EXItemCtrl_AnimScript;
struct EXItemAnimatorQueue {
    static void Release(EXItemAnimator *);
};
struct EXItemCtrl_Anim {
    ~EXItemCtrl_Anim(void);
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_AnimScript : EXItemCtrl_Anim {
    ~EXItemCtrl_AnimScript(void);
    virtual void vf_00C(void);
    char pad_40[0x4C];
    unsigned long m_8C;
};
EXItemCtrl_AnimScript::~EXItemCtrl_AnimScript(void) {
    EXItemAnimator *v1;
    v1 = (EXItemAnimator *)m_8C;
    if (v1) {
        EXItemAnimatorQueue::Release(v1);
    }
}
