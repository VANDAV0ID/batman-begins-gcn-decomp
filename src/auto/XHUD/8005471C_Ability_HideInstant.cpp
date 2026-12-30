// @match Ability_HideInstant__4XHUD
// 0x8005471C, 56 bytes: XHUD::Ability_HideInstant(void)
struct XCtrlHudObj;
struct XHUD;
struct XCtrlHudObj {
    void HideHudObj(signed char);
};
struct XHUD {
    static void Ability_HideInstant(void);
    static long GetHudControl(long);
};
void XHUD::Ability_HideInstant(void) {
    XCtrlHudObj *v1;
    v1 = (XCtrlHudObj *)XHUD::GetHudControl(0x10017);
    if (v1 == 0) {
        return;
    }
    v1->HideHudObj(1);
}
