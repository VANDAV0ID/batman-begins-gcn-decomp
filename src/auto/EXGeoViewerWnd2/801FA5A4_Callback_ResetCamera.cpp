// @match Callback_ResetCamera__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA5A4, 48 bytes: EXGeoViewerWnd2::Callback_ResetCamera(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXGeoViewerWnd2 {
    static long Callback_ResetCamera(EXWidget *, unsigned long);
    void ResetCamera(void);
};
extern "C" EXGeoViewerWnd2 *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ResetCamera(EXWidget *a1, unsigned long a2) {
    if (a2 == 8) {
        lbl_803FB6BC->ResetCamera();
    }
    return 1;
}
