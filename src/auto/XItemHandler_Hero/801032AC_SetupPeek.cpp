// @match SetupPeek__17XItemHandler_Hero
// 0x801032AC, 180 bytes: XItemHandler_Hero::SetupPeek(void)
struct S_gpCameraItem;
struct S_v1;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct S_v1 {
    char pad_0[0x24];
    float m_24;
};
struct XItemHandler_Camera {
    void RecentreCameraTo(float, float, float);
    char pad_0[0x8F4];
    float m_8F4;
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
    virtual void vf_0D0(void);
    virtual void SetupIdle(void);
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
    void SetupPeek(void);
    char pad_8[0x410];
    unsigned long m_418;
    char pad_41C[0x54];
    unsigned long m_470;
    char pad_474[0x458];
    unsigned long m_8CC;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::SetupPeek(void) {
    S_v1 *v1;
    SetupIdle();
    v1 = (S_v1 *)m_418;
    m_470 = 282;
    if (v1) {
        gpCameraItem->m_14C->RecentreCameraTo(v1->m_24 + 3.1415927f, 1.5707964f, 1.1f);
        gpCameraItem->m_14C->m_8F4 = 0.1f;
    }
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510035);
    m_8CC = ContextDefault();
}
