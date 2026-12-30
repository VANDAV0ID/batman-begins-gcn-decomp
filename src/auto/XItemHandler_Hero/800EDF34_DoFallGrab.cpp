// @match DoFallGrab__17XItemHandler_Hero
// 0x800EDF34, 292 bytes: XItemHandler_Hero::DoFallGrab(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v2 {
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
};
struct S_v3 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual long vf_024(long, long);
};
struct S_v4 : S_v4_base {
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
    virtual long CheckClimb(void);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void DoFallGrab(void);
    void SetupClimbIdle(void);
    void SetupDrop(unsigned long);
    void SetupFall(void);
    void SetupLedgeGrab(unsigned long);
    char pad_8[0x3D8];
    unsigned long m_3E0;
    char pad_3E4[0x520];
    unsigned long m_904;
    char pad_908[0x70];
    unsigned long m_978;
};
struct XItemHandler_Player {
    void SetupClimbPos(void);
    void SetupGrabPos(void);
    long UpdateGrabPoint(void);
};
extern "C" unsigned long gpGameWnd;
struct S_wnd {
    char pad_0[0x41F];
    unsigned char m_41F;
};
inline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }
void XItemHandler_Hero::DoFallGrab(void) {
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v5;
    v2 = (S_v2 *)m_0->m_150;
    v3 = (S_v3 *)gpGameWnd;
    v2->m_A8 = v2->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    if (((S_v4 *)m_3E0)->vf_024(Player(), 32768)) {
        if (CheckClimb()) {
            m_978 = 0;
            ((XItemHandler_Player *)this)->SetupClimbPos();
            SetupClimbIdle();
            return;
        }
        SetupDrop(0x90000B0);
        return;
    }
    v5 = m_904;
    if (v5) {
        if (v5 == 1) {
            goto L12;
        }
        return;
    }
    if (((XItemHandler_Player *)this)->UpdateGrabPoint()) {
        ((XItemHandler_Player *)this)->SetupGrabPos();
        return;
    }
    SetupFall();
    return;
L12:;
    ((XItemHandler_Player *)this)->SetupGrabPos();
    SetupLedgeGrab(0x9000181);
}
