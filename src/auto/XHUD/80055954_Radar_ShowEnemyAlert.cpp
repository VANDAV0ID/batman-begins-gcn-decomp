// @match Radar_ShowEnemyAlert__4XHUDSc
// 0x80055954, 68 bytes: XHUD::Radar_ShowEnemyAlert(signed char)
struct XCtrlRadar;
struct XHUD;
struct XCtrlRadar {
    void ShowAlertIcon(signed char);
};
struct XHUD {
    static void Radar_ShowEnemyAlert(signed char);
    static long GetHudControl(long);
};
void XHUD::Radar_ShowEnemyAlert(signed char a1) {
    XCtrlRadar *v1;
    v1 = (XCtrlRadar *)XHUD::GetHudControl(0x10014);
    if (v1 == 0) {
        return;
    }
    v1->ShowAlertIcon(a1);
}
