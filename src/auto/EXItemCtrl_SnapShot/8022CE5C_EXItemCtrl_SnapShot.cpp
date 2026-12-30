// @match __19EXItemCtrl_SnapShotP19EXItemAnimator_Anim
// 0x8022CE5C, 108 bytes: EXItemCtrl_SnapShot::EXItemCtrl_SnapShot(EXItemAnimator_Anim *)
struct EXItemAnimator_Anim;
struct EXItemCtrl;
struct EXItemCtrl_SnapShot;
struct EXItemCtrl {
    EXItemCtrl(unsigned long);
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_SnapShot : EXItemCtrl {
    EXItemCtrl_SnapShot(EXItemAnimator_Anim *);
    void Create(EXItemAnimator_Anim *);
    virtual void vf_00C(void);
    short m_40;
    short m_42;
    short m_44;
    char pad_46[0x2];
    unsigned long m_48;
    unsigned long m_4C;
    unsigned long m_50;
};
EXItemCtrl_SnapShot::EXItemCtrl_SnapShot(EXItemAnimator_Anim *a1) : EXItemCtrl(-1) {
    m_48 = 0;
    m_4C = 0;
    m_50 = 0;
    m_40 = 0;
    m_42 = 0;
    m_44 = 0;
    Create(a1);
}
