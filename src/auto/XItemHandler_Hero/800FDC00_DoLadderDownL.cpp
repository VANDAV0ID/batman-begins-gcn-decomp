// @match DoLadderDownL__17XItemHandler_Hero
// 0x800FDC00, 308 bytes: XItemHandler_Hero::DoLadderDownL(void)
struct S_XItemHandler_Hero_0;
struct S_gpPlayerItem;
struct S_v2;
struct S_v2_14C;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct S_gpPlayerItem {
    char pad_0[0xE4];
    float m_E4;
};
struct S_v2 {
    char pad_0[0x14C];
    S_v2_14C *m_14C;
};
struct S_v2_14C {
    char pad_0[0x9A8];
    float m_9A8;
    float m_9AC;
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
    void DoLadderDownL(void);
    float MoveLadder(void);
    void SetupTurn(void);
    void SetupClimbFallStart(void);
    void SetupLadderUpL(void);
    void SetupLadderDownR(void);
    void SetupLadderIdleR(unsigned long);
    long DoLadder(void);
    char pad_8[0x23C];
    float m_244;
    char pad_248[0x254];
    float m_49C;
    char pad_4A0[0x94];
    unsigned long m_534;
    char pad_538[0x394];
    unsigned long m_8CC;
    char pad_8D0[0x34];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void UpdateContextButtons(void);
};
extern "C" unsigned long gpCameraItem;
extern "C" S_gpPlayerItem *gpPlayerItem;
void XItemHandler_Hero::DoLadderDownL(void) {
    float v1;
    S_v2 *v2;
    v1 = MoveLadder();
    if (DoLadder()) {
        return;
    }
    if (m_534 == 4) {
        if ((float)__builtin_fabs(m_0->m_D4 - m_244) < 0.25f) {
            m_49C = 1.0f;
            SetupTurn();
            m_8CC = ContextDefault();
            ((XItemHandler_Player *)this)->UpdateContextButtons();
        } else {
            SetupClimbFallStart();
        }
        v2 = (S_v2 *)gpCameraItem;
        v2->m_14C->m_9A8 = gpPlayerItem->m_E4 + 3.1415927f;
        v2->m_14C->m_9AC = 3.5f;
        return;
    }
    if (m_904 == 0) {
        return;
    }
    if (v1 > 0.0f) {
        SetupLadderUpL();
        return;
    }
    if (v1 < 0.0f) {
        SetupLadderDownR();
        return;
    }
    SetupLadderIdleR(0x900040D);
}
