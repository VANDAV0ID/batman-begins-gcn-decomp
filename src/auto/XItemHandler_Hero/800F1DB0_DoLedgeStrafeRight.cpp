// @match DoLedgeStrafeRight__17XItemHandler_Hero
// 0x800F1DB0, 436 bytes: XItemHandler_Hero::DoLedgeStrafeRight(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
    char pad_D8[0x78];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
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
    void DoLedgeStrafeRight(void);
    void MoveGrab(void);
    void SetupLedgeStrafeLeft(void);
    void SetupLedgeStrafeLeftShort(void);
    void SetupLedgeStrafeRightEnd(void);
    void SetupLedgeStrafeRightShort(void);
    void SetupLedgeStrafeRight(void);
    void SetupFall(void);
    char pad_8[0x52C];
    unsigned long m_534;
    char pad_538[0x394];
    unsigned long m_8CC;
    char pad_8D0[0x34];
    unsigned long m_904;
    char pad_908[0x4C];
    float m_954;
    char pad_958[0x20];
    unsigned long m_978;
    char pad_97C[0x54];
    float m_9D0;
    char pad_9D4[0x8A0];
    float m_1274;
};
struct XItemHandler_Player {
    void UpdateContextButtons(void);
    void SetupGrabPos(void);
    void RefreshContextButtons(void);
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
    long CheckLedge(signed char, float);
};
void XItemHandler_Hero::DoLedgeStrafeRight(void) {
    S_v1 *v1;
    float v2;
    float v3;
    unsigned long v4;
    v1 = (S_v1 *)m_0->m_150;
    v2 = m_9D0;
    v1->m_A8 = v1->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    MoveGrab();
    if (m_904) {
        v3 = m_1274;
        if (v3 <= 0.001f) {
            SetupLedgeStrafeLeft();
        } else {
            if (v3 < 0.499f) {
                SetupLedgeStrafeLeftShort();
            } else {
                if (v3 <= 0.501f || (m_978 & 1) != 0) {
                    SetupLedgeStrafeRightEnd();
                } else {
                    if (v3 > 0.501f && v3 < 0.999f) {
                        SetupLedgeStrafeRightShort();
                    } else {
                        SetupLedgeStrafeRight();
                    }
                }
            }
        }
        m_904 = 0;
        m_978 &= 65533;
    }
    if (((XItemHandler_Player *)this)->CheckLedge(0, 0.6f) == 0) {
        m_954 = m_0->m_D4;
        SetupFall();
        m_8CC = ContextDefault();
        ((XItemHandler_Player *)this)->UpdateContextButtons();
        return;
    }
    ((XItemHandler_Player *)this)->SetupGrabPos();
    if (m_534 == 3) {
        v4 = m_978;
        if ((v4 & 2) == 0 && v2 > 0.05f) {
            m_978 = v4 | 1;
        }
    }
    ((XItemHandler_Player *)this)->RefreshContextButtons();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
