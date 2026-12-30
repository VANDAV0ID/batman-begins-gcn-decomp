// @match DoPipeDownL__17XItemHandler_Hero
// 0x800F81AC, 232 bytes: XItemHandler_Hero::DoPipeDownL(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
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
    virtual void vf_0D8(void);
    virtual void vf_0DC(void);
    virtual void vf_0E0(void);
    virtual void vf_0E4(void);
    virtual void vf_0E8(void);
    virtual void vf_0EC(void);
    virtual void vf_0F0(void);
    virtual void vf_0F4(void);
    virtual void vf_0F8(void);
    virtual void vf_0FC(void);
    virtual void vf_100(void);
    virtual void vf_104(void);
    virtual void vf_108(void);
    virtual void vf_10C(void);
    virtual void vf_110(void);
    virtual void vf_114(void);
    virtual void vf_118(void);
    virtual long ContextDefault(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void DoPipeDownL(void);
    void MovePipe(void);
    long DoPipe(void);
    void SetupTurn(void);
    void SetupPipeUpR(void);
    void SetupPipeDownR(void);
    void SetupPipeIdleR(unsigned long);
    char pad_8[0x23C];
    float m_244;
    char pad_248[0x254];
    float m_49C;
    char pad_4A0[0x42C];
    unsigned long m_8CC;
    char pad_8D0[0x4];
    float m_8D4;
    char pad_8D8[0x2C];
    unsigned long m_904;
    char pad_908[0x9E4];
    unsigned long m_12EC;
};
struct XItemHandler_Player {
    void UpdateContextButtons(void);
};
void XItemHandler_Hero::DoPipeDownL(void) {
    long v1;
    MovePipe();
    v1 = DoPipe();
    if (v1) {
        return;
    }
    if ((float)__builtin_fabs(m_0->m_D4 - m_244) < 0.05f) {
        m_49C = 1.0f;
        SetupTurn();
        m_8CC = ContextDefault();
        ((XItemHandler_Player *)this)->UpdateContextButtons();
        return;
    }
    if (m_904 == 0) {
        return;
    }
    if (m_8D4 > 0.0f) {
        m_12EC = v1;
        SetupPipeUpR();
        return;
    }
    if (m_8D4 < 0.0f) {
        SetupPipeDownR();
        return;
    }
    SetupPipeIdleR(0x9000291);
}
