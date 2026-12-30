// @match Callback_ViewItems__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA42C, 104 bytes: EXGeoViewerWnd2::Callback_ViewItems(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXGeoViewerWnd2 {
    static long Callback_ViewItems(EXWidget *, unsigned long);
    void SelChange(signed char, signed char, signed char, signed char);
};
struct EXWidget {
    char pad_0[0x3C];
    unsigned long m_3C;
};
extern "C" unsigned long lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ViewItems(EXWidget *a1, unsigned long a2) {
    EXGeoViewerWnd2 *v1;
    long v2;
    long v3;
    long v4;
    if (a2 == 7) {
        if (a1->m_3C == 4) {
            v1 = (EXGeoViewerWnd2 *)lbl_803FB6BC;
            v2 = 0;
            v3 = 0;
            v4 = 1;
        } else {
            v1 = (EXGeoViewerWnd2 *)lbl_803FB6BC;
            v2 = 0;
            v3 = 1;
            v4 = 0;
        }
        v1->SelChange((signed char)v2, (signed char)v3, (signed char)v4, 0);
        return 1;
    }
    return 0;
}
