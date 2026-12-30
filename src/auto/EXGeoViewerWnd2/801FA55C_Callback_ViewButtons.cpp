// @match Callback_ViewButtons__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA55C, 72 bytes: EXGeoViewerWnd2::Callback_ViewButtons(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct S_v1;
struct EXGeoViewerWnd2 {
    static long Callback_ViewButtons(EXWidget *, unsigned long);
    void SelChange(signed char, signed char, signed char, signed char);
};
struct EXWidget {
    char pad_0[0x40];
    unsigned long m_40;
};
struct S_v1 {
    char pad_0[0x2A8];
    unsigned long m_2A8;
};
extern "C" unsigned long lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ViewButtons(EXWidget *a1, unsigned long a2) {
    S_v1 *v1;
    if (a2 == 16) {
        v1 = (S_v1 *)lbl_803FB6BC;
        v1->m_2A8 = a1->m_40;
        ((EXGeoViewerWnd2 *)v1)->SelChange(1, 0, 0, 0);
    }
    return 0;
}
