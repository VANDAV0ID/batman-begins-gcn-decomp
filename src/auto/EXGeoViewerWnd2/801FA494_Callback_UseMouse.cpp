// @match Callback_UseMouse__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA494, 200 bytes: EXGeoViewerWnd2::Callback_UseMouse(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXMouse;
struct EXWidget;
struct EXWidgetPage;
struct S_lbl_803FB6BC;
struct EXGeoViewerWnd2 {
    static long Callback_UseMouse(EXWidget *, unsigned long);
};
struct EXMouse {
    static unsigned long m_pMouse;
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
struct EXWidgetPage {
    void SendMsg(unsigned long, unsigned long, long, long, long, long);
};
struct S_lbl_803FB6BC {
    char pad_0[0x3EC];
    EXWidgetPage *m_3EC;
};
extern "C" S_lbl_803FB6BC *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_UseMouse(EXWidget *a1, unsigned long a2) {
    long v1;
    if (a2 == 8) {
        v1 = a1->SendMsg(60, 0, 0, 0, 0);
        if (v1 == 1 && EXMouse::m_pMouse == 0) {
            v1 = 0;
        }
        lbl_803FB6BC->m_3EC->SendMsg(0, 64, v1, 0, 0, 0);
        ((void (*)(char *, long, long, long, long, long))*(unsigned long *)(*(unsigned long *)((char *)a1 + 72) + 84))((char *)a1, 59, v1, 0, 0, 0);
        return 1;
    }
    return 0;
}
