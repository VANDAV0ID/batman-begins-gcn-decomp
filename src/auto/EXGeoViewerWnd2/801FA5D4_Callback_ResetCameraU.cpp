// @match Callback_ResetCameraU__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA5D4, 48 bytes: EXGeoViewerWnd2::Callback_ResetCameraU(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXGeoViewerWnd2 {
    static long Callback_ResetCameraU(EXWidget *, unsigned long);
    void ResetCameraU(void);
};
extern "C" EXGeoViewerWnd2 *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ResetCameraU(EXWidget *a1, unsigned long a2) {
    if (a2 == 8) {
        lbl_803FB6BC->ResetCameraU();
    }
    return 1;
}
