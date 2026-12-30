// @match DoClimbTopDown__17XItemHandler_Hero
// 0x800F7554, 248 bytes: XItemHandler_Hero::DoClimbTopDown(void)
struct EXBaseApp;
struct EXVector;
struct S_XItemHandler_Hero_0;
struct S_at1;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_at1 {
    char pad_0[0xB0];
    unsigned long m_B0;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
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
    void DoClimbTopDown(void);
    void SetupFall(void);
    void SetupClimbIdle(void);
    char pad_8[0x8C4];
    unsigned long m_8CC;
    char pad_8D0[0x34];
    unsigned long m_904;
    char pad_908[0xC8];
    float m_9D0;
    char pad_9D4[0x5C];
    float m_A30;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupLadderGrabPos(void);
    void SetupClimbPos(void);
    long UpdateGrabPoint(void);
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
void XItemHandler_Hero::DoClimbTopDown(void) {
    S_v2 *v2;
    v2 = (S_v2 *)m_0->m_150;
    v2->m_A8 = v2->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    ZeroV(*(EXVector *)((char *)this + 2512));
    if (((XItemHandler_Player *)this)->UpdateGrabPoint() == 0) {
        SetupFall();
        ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
        m_8CC = ContextDefault();
        return;
    }
    ((XItemHandler_Player *)this)->SetupLadderGrabPos();
    if (m_904 == 0) {
        return;
    }
    ZeroV(*(EXVector *)((char *)this + 2608));
    ((void (*)(char *))(*(S_at1 * *)((char *)this + 4))->m_B0)((char *)this);
    ((XItemHandler_Player *)this)->SetupClimbPos();
    SetupClimbIdle();
}
