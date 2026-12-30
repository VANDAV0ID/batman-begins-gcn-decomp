// @match DoStandHit__17XItemHandler_Hero
// 0x800F17BC, 144 bytes: XItemHandler_Hero::DoStandHit(void)
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xA0];
    float m_A8;
};
struct XItemHandler_Hero_base {
    S_XItemHandler_Hero_0 *m_0;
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
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void vf_0D0(void);
    virtual void vf_0D4(void);
    virtual void SetupIdleNoAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void DoStandHit(void);
    static void DoCameraCheck(void);
    char pad_8[0x8FC];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void RefreshCurrentContextButtons(void);
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoStandHit(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_150;
    XItemHandler_Hero::DoCameraCheck();
    ((XItemHandler_Player *)this)->RefreshCurrentContextButtons();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
    if ((v1->m_6 & 2)) {
        v1->m_A8 *= 0.99f;
    }
    if (m_904 == 0) {
        return;
    }
    SetupIdleNoAnim();
}
