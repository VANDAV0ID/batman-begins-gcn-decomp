// @match SetupAnim__19XItemHandler_PlayerUlPf
// 0x800CE06C, 84 bytes: XItemHandler_Player::SetupAnim(unsigned long, float *)
struct XItemHandler_Player;
struct XItemHandler_Player_base {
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
    virtual void ForceModeChange(unsigned long);
};
struct XItemHandler_Player : XItemHandler_Player_base {
    void SetupAnim(unsigned long, float *);
    void SetupDepthPtr(float *, unsigned long);
    char pad_8[0x8FC];
    unsigned long m_904;
};
void XItemHandler_Player::SetupAnim(unsigned long a1, float *a2) {
    ForceModeChange(a1);
    m_904 = 0;
    SetupDepthPtr(a2, 0);
}
