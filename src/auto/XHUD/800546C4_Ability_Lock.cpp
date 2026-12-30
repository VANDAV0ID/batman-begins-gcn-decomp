// @match Ability_Lock__4XHUDSc
// 0x800546C4, 88 bytes: XHUD::Ability_Lock(signed char)
struct XCtrlBase;
struct XHUD;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XHUD {
    static void Ability_Lock(signed char);
    static long GetHudControl(long);
};
void XHUD::Ability_Lock(signed char a1) {
    XCtrlBase *v1;
    v1 = (XCtrlBase *)XHUD::GetHudControl(0x10017);
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->SetCtrlFlag(1);
        return;
    }
    v1->ClearCtrlFlag(1);
}
