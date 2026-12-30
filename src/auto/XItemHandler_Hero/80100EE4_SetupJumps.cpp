// @match SetupJumps__17XItemHandler_Herol
// 0x80100EE4, 412 bytes: XItemHandler_Hero::SetupJumps(long)
struct EXVector;
struct S_XItemHandler_Hero_0;
struct S_at1;
struct S_gpCameraItem;
struct S_gpCameraItem_14C;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct XItemHandler_Camera;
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
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
    char pad_D8[0x78];
    unsigned long m_150;
};
struct S_at1 {
    char pad_0[0x108];
    unsigned long m_108;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    S_gpCameraItem_14C *m_14C;
};
struct S_gpCameraItem_14C {
    char pad_0[0xA02];
    unsigned char m_A02;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned short m_4;
};
struct S_v4 {
    char pad_0[0x138];
    float m_138;
    char pad_13C[0xBF];
    unsigned char m_1FB;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Camera {
    void DoJumpChecks(void);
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
    void SetupJumps(long);
    void DeleteGrapple(void);
    void ResetAttacks(void);
    void SetupCombatJump2(void);
    char pad_8[0x468];
    unsigned long m_470;
    unsigned long m_474;
    char pad_478[0x20];
    float m_498;
    char pad_49C[0x15C];
    unsigned long m_5F8;
    char pad_5FC[0x4];
    float m_600;
    char pad_604[0x2D0];
    float m_8D4;
    char pad_8D8[0x7C];
    float m_954;
    char pad_958[0x1C0];
    unsigned long m_B18;
    char pad_B1C[0x1054];
    unsigned long m_1B70;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
extern "C" S_gpCameraItem *gpCameraItem;
inline void AddTo(EXVector &a, const EXVector &b) { a.Set(a.m_0 + b.m_0, a.m_4 + b.m_4, a.m_8 + b.m_8, a.m_C + b.m_C); }
void XItemHandler_Hero::SetupJumps(long a1) {
    unsigned long v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    DeleteGrapple();
    ResetAttacks();
    v1 = m_1B70;
    m_B18 = 2;
    m_5F8 = 1;
    if (v1) {
        SetupCombatJump2();
        return;
    }
    v2 = (S_v2 *)((char *)this + 1536);
    v2->m_C = 0.0f;
    v2->m_8 = 0.0f;
    v2->m_4 = 0.0f;
    m_600 = 0.0f;
    gpCameraItem->m_14C->m_A02 = v1;
    m_474 = a1;
    v3 = (S_v3 *)m_0->m_150;
    v3->m_4 &= 64765;
    m_498 = 0.0f;
    SetPlrRotX(0.0f);
    ((void (*)(char *, float))(*(S_at1 * *)((char *)this + 4))->m_108)((char *)this, 0.0f);
    v4 = (S_v4 *)m_0->m_150;
    if (v4->m_1FB) {
        AddTo(*(EXVector *)((char *)this + 1536), *(EXVector *)((char *)v4 + 312));
    }
    if (m_8D4 < 0.15f) {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000003);
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000007);
    }
    ((XItemHandler_Camera *)gpCameraItem->m_14C)->DoJumpChecks();
    m_470 = 3;
    m_954 = m_0->m_D4;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x4651000C);
}
