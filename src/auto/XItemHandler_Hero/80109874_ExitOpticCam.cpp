// @match ExitOpticCam__17XItemHandler_Hero
// 0x80109874, 216 bytes: XItemHandler_Hero::ExitOpticCam(void)
struct EXSoundTag;
struct S_gpCameraItem;
struct XHudOverlay;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XTrigger_CO_Optic;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XHudOverlay {
    static void DestroyOverlays(void);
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
    void ExitOpticCam(void);
    void SetupGasPipeStealthIdleL(void);
    char pad_8[0x41C];
    unsigned long m_424;
    char pad_428[0x6F0];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
struct XTrigger_CO_Optic {
    void StopUse(void);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XItemHandler_Hero::ExitOpticCam(void) {
    XTrigger_CO_Optic *v1;
    XHudOverlay::DestroyOverlays();
    v1 = (XTrigger_CO_Optic *)m_424;
    if (v1) {
        v1->StopUse();
    }
    ((EXSoundTag *)(gpCameraItem->m_14C + 984))->Remove(0x1AF001DA, 1);
    ((EXSoundTag *)(gpCameraItem->m_14C + 984))->Remove(0x1AF001D9, 1);
    if (m_B18 == 256) {
        ((XItemHandler_Player *)this)->ForceContextButtons(0x46510029);
        SetupGasPipeStealthIdleL();
    } else {
        ((XItemHandler_Player *)this)->ForceContextButtons(ContextDefault());
        SetupIdle();
    }
    m_424 = 0;
}
