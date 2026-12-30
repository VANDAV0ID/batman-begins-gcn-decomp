// @match SetupOpticCam__17XItemHandler_Hero
// 0x801097AC, 200 bytes: XItemHandler_Hero::SetupOpticCam(void)
struct XHighlightTriggers;
struct XHudOverlay;
struct XItemHandler;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger;
struct XHighlightTriggers {
    void ForceHighlightTrigger(XTrigger *, float);
    long m_0[4];
};
struct XHudOverlay {
    static void SetOverlay(unsigned long, unsigned long, signed char);
    static void ShowOverlay(void);
};
struct XItemHandler {
    long StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero_base {
    char pad_0[0x4];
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
    virtual void SetupIdleAnim(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupOpticCam(void);
    void ResetAttacks(void);
    char pad_8[0x410];
    unsigned long m_418;
    unsigned long m_41C;
    char pad_420[0x4];
    unsigned long m_424;
    char pad_428[0x48];
    unsigned long m_470;
    char pad_474[0x5F0];
    float m_A64;
    char pad_A68[0xB0];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
extern "C" XHighlightTriggers gHighlightTriggers;
void XItemHandler_Hero::SetupOpticCam(void) {
    m_B18 = 1;
    ResetAttacks();
    SetupIdleAnim();
    m_470 = 224;
    m_A64 = 0.0f;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510016);
    XHudOverlay::SetOverlay(0x200021E, 0x1090009, 0);
    XHudOverlay::ShowOverlay();
    ((XItemHandler *)this)->StartSound(0x1AF001D8, -1, 0);
    m_424 = m_41C;
    m_418 = 0;
    gHighlightTriggers.ForceHighlightTrigger(0, 2.0f);
}
