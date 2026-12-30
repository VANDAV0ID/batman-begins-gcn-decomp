// @match Radar_ShowNewMessage__4XHUDSc
// 0x80055910, 68 bytes: XHUD::Radar_ShowNewMessage(signed char)
struct XCtrlRadar;
struct XHUD;
struct XCtrlRadar {
    void ShowMessageIcon(signed char);
};
struct XHUD {
    static void Radar_ShowNewMessage(signed char);
    static long GetHudControl(long);
};
void XHUD::Radar_ShowNewMessage(signed char a1) {
    XCtrlRadar *v1;
    v1 = (XCtrlRadar *)XHUD::GetHudControl(0x10014);
    if (v1 == 0) {
        return;
    }
    v1->ShowMessageIcon(a1);
}
