// @match Callback_ResetCameraD__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA604, 48 bytes: EXGeoViewerWnd2::Callback_ResetCameraD(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXGeoViewerWnd2 {
    static long Callback_ResetCameraD(EXWidget *, unsigned long);
    void ResetCameraD(void);
};
extern "C" EXGeoViewerWnd2 *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ResetCameraD(EXWidget *a1, unsigned long a2) {
    if (a2 == 8) {
        lbl_803FB6BC->ResetCameraD();
    }
    return 1;
}
