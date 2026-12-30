// @match SetupFallGrab__17XItemHandler_Hero
// 0x801013A8, 204 bytes: XItemHandler_Hero::SetupFallGrab(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_at1;
struct S_v1;
struct XItem;
struct XItemHandler_Camera;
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
struct S_at1 {
    char pad_0[0x108];
    unsigned long m_108;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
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
    virtual void SetPlrRotX(float);
};
struct XItemHandler_Hero : XItemHandler_Hero_base {
    void SetupFallGrab(void);
    char pad_8[0x468];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
    char pad_4A0[0x538];
    float m_9D8;
    char pad_9DC[0x13C];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupFallGrab(void) {
    S_v1 *v1;
    m_B18 = 32;
    XItemHandler_Camera::SetupNewCameraMode(21, 0, 0);
    ((XItemHandler_Player *)this)->SetupAnim(0x900000E);
    m_470 = 15;
    m_9D8 = 0.0f;
    m_49C = 0.0f;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 |= 770;
    v1->m_A8 = v1->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    SetPlrRotX(0.0f);
    ((void (*)(char *, float))(*(S_at1 * *)((char *)this + 4))->m_108)((char *)this, 0.0f);
}
