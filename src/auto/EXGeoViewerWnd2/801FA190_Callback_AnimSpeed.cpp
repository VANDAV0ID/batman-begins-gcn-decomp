// @match Callback_AnimSpeed__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA190, 152 bytes: EXGeoViewerWnd2::Callback_AnimSpeed(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct S_lbl_803FB6BC;
struct EXGeoViewerWnd2 {
    static long Callback_AnimSpeed(EXWidget *, unsigned long);
};
struct EXWidget_base {
    char pad_0[0x48];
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
    virtual long SendMsg(unsigned long, long, long, long, long);
};
struct EXWidget : EXWidget_base {
};
struct S_lbl_803FB6BC {
    char pad_0[0x3F4];
    float m_3F4;
};
extern "C" S_lbl_803FB6BC *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_AnimSpeed(EXWidget *a1, unsigned long a2) {
    if (a2 == 7) {
        if (lbl_803FB6BC) {
            lbl_803FB6BC->m_3F4 = (float)(double)a1->SendMsg(58, 0, 0, 0, 0) * 0.01f;
        }
        return 1;
    }
    return 0;
}
