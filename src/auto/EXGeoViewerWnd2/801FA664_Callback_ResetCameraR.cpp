// @match Callback_ResetCameraR__15EXGeoViewerWnd2P8EXWidgetUl
// 0x801FA664, 48 bytes: EXGeoViewerWnd2::Callback_ResetCameraR(EXWidget *, unsigned long)
struct EXGeoViewerWnd2;
struct EXWidget;
struct EXGeoViewerWnd2 {
    static long Callback_ResetCameraR(EXWidget *, unsigned long);
    void ResetCameraR(void);
};
extern "C" EXGeoViewerWnd2 *lbl_803FB6BC;
long EXGeoViewerWnd2::Callback_ResetCameraR(EXWidget *a1, unsigned long a2) {
    if (a2 == 8) {
        lbl_803FB6BC->ResetCameraR();
    }
    return 1;
}
