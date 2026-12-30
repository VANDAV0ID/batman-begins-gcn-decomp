// @match PreUpdate__8XEnemyAI
// 0x80030314, 320 bytes: XEnemyAI::PreUpdate(void)
struct EXBaseApp;
struct EXItemCtrl_SnapShot;
struct S_XEnemyAI_14;
struct S_XEnemyAI_14_0;
struct S_XEnemyAI_14_108;
struct S_at1;
struct S_l12;
struct S_l8;
struct S_v5;
struct S_v9;
struct XEnemyAI;
struct XItemHandler_Enemy;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_XEnemyAI_14 {
    S_XEnemyAI_14_0 *m_0;
    char pad_4[0x104];
    S_XEnemyAI_14_108 *m_108;
};
struct S_XEnemyAI_14_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct S_XEnemyAI_14_108 {
    char pad_0[0x515];
    unsigned char m_515;
};
struct S_at1 {
    char pad_0[0xA4];
    unsigned long m_A4;
};
struct S_l12 {
    float m_0;
    char pad_4[0x4];
};
struct S_l8 {
    float m_0;
};
struct S_v5 {
    unsigned long m_0;
    char pad_4[0x30];
    float m_34;
};
struct S_v9 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0xC6];
    float m_D4;
};
struct XEnemyAI_base {
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
    char pad_18[0xC];
    float m_24;
    char pad_28[0x18];
    float m_40;
    char pad_44[0x488];
    unsigned long m_4CC;
    char pad_4D0[0xD0];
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
    virtual void DetermineGuardState(void);
};
struct XEnemyAI : XEnemyAI_base {
    void PreUpdate(void);
    void BlockStateDetermination(signed char, float);
};
struct XItemHandler_Enemy {
    void EnableRagDoll(signed char, signed char, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float);
};
void XEnemyAI::PreUpdate(void) {
    S_l8 l8;
    S_l12 l12;
    float v1;
    float v4;
    S_v5 *v5;
    float v6;
    S_XEnemyAI_14 *v8;
    S_v9 *v9;
    DetermineGuardState();
    ((void (*)(char *))(*(S_at1 * *)((char *)this + 1440))->m_A4)((char *)this);
    v1 = m_40;
    if (v1 > 0.0f) {
        v4 = Max<float>(v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale, 0.0f);
        m_40 = v4;
        if (v4 == 0.0f) {
            BlockStateDetermination(0, 0.0f);
            m_14->m_108->m_515 = 1;
        }
    }
    v5 = (S_v5 *)m_4CC;
    v6 = v5->m_34;
    if (!(v6 > 0.0f)) {
        return;
    }
    if (IsSet(v5->m_0, 16)) {
        return;
    }
    v8 = m_14;
    v9 = (S_v9 *)v8->m_0;
    if ((v9->m_C & 4096)) {
        return;
    }
    if (v9->m_D4 < m_24 - v6) {
        ((XItemHandler_Enemy *)v8->m_108)->EnableRagDoll(1, 1, 0, 0, 0.0f);
    }
    m_24 = m_14->m_0->m_D4;
}
