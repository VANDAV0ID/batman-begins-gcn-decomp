// @match Callback_SolidWire__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA228, 192 bytes: EXGeoViewerWnd2::Callback_SolidWire(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct S_v1;
struct EXGeoViewerWnd2 {
    static long Callback_SolidWire(EXWidget *, unsigned long);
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
    virtual void SetCaption(char *);
};
struct EXWidget : EXWidget_base {
};
long EXGeoViewerWnd2::Callback_SolidWire(EXWidget *a1, unsigned long a2) {
    S_v1 *v1;
    unsigned long v2;
    if (a2 == 8) {
        if (((long (*)(char *, long, long, long, long, long))*(unsigned long *)(*(unsigned long *)((char *)a1 + 72) + 84))((char *)a1, 60, 0, 0, 0, 0)) {
            a1->SetCaption("Solid");
            v1 = (S_v1 *)0x803B0000;
            v2 = *(unsigned short *)((char *)v1 + -26656) & -2;
        } else {
            ((void (*)(char *, char *))*(unsigned long *)(*(unsigned long *)((char *)a1 + 72) + 72))((char *)a1, (char *)"Wire");
            v1 = (S_v1 *)0x803B0000;
            v2 = *(unsigned short *)((char *)v1 + -26656) | 1;
        }
        *(short *)((char *)v1 + -26656) = v2;
        return 1;
    }
    return 0;
}
