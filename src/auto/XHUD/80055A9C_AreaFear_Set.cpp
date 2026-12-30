// @match AreaFear_Set__4XHUDf
// 0x80055A9C, 96 bytes: XHUD::AreaFear_Set(float)
struct XCtrlAreaFear;
struct XHUD;
struct XCtrlAreaFear {
    void SetAreaFear(float);
};
struct XHUD {
    void AreaFear_Set(float);
    static long GetHudControl(long);
    static void AreaFear_Show(float);
};
void XHUD::AreaFear_Set(float a1) {
    XCtrlAreaFear *v1;
    v1 = (XCtrlAreaFear *)XHUD::GetHudControl(0x10018);
    if (v1 == 0) {
        return;
    }
    if (a1 <= 0.0f) {
        XHUD::AreaFear_Show(0.0f);
        return;
    }
    v1->SetAreaFear(a1);
}
