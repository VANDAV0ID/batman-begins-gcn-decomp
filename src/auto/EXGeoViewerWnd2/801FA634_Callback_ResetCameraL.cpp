// @match Callback_ResetCameraL__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA634, 48 bytes: EXGeoViewerWnd2::Callback_ResetCameraL(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXGeoViewerWnd2 {
    static long Callback_ResetCameraL(EXWidget *, unsigned long);
    void ResetCameraL(void);
};
extern "C" EXGeoViewerWnd2 *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ResetCameraL(EXWidget *a1, unsigned long a2) {
    if (a2 == 8) {
        lbl_803FB6BC->ResetCameraL();
    }
    return 1;
}
