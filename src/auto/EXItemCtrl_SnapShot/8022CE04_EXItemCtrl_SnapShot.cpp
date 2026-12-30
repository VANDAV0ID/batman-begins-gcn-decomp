// @match __19EXItemCtrl_SnapShot
// 0x8022CE04, 88 bytes: EXItemCtrl_SnapShot::EXItemCtrl_SnapShot(void)
struct EXItemCtrl;
struct EXItemCtrl_SnapShot;
struct EXItemCtrl {
    EXItemCtrl(unsigned long);
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_SnapShot : EXItemCtrl {
    EXItemCtrl_SnapShot(void);
    virtual void vf_00C(void);
    short m_40;
    short m_42;
    short m_44;
    char pad_46[0x2];
    unsigned long m_48;
    char pad_4C[0x4];
    unsigned long m_50;
};
EXItemCtrl_SnapShot::EXItemCtrl_SnapShot(void) : EXItemCtrl(-1) {
    m_48 = 0;
    m_50 = 0;
    m_40 = 0;
    m_42 = 0;
    m_44 = 0;
}
