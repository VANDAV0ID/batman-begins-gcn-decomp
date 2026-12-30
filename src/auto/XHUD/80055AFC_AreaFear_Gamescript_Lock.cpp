// @match AreaFear_Gamescript_Lock__4XHUDSc
// 0x80055AFC, 88 bytes: XHUD::AreaFear_Gamescript_Lock(signed char)
struct XCtrlBase;
struct XHUD;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XHUD {
    static void AreaFear_Gamescript_Lock(signed char);
    static long GetHudControl(long);
};
void XHUD::AreaFear_Gamescript_Lock(signed char a1) {
    XCtrlBase *v1;
    v1 = (XCtrlBase *)XHUD::GetHudControl(0x10018);
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->SetCtrlFlag(2);
        return;
    }
    v1->ClearCtrlFlag(2);
}
