// @match Reputation_HideInstant__4XHUD
// 0x80054830, 56 bytes: XHUD::Reputation_HideInstant(void)
struct XCtrlHudObj;
struct XHUD;
struct XCtrlHudObj {
    void HideHudObj(signed char);
};
struct XHUD {
    static void Reputation_HideInstant(void);
    static long GetHudControl(long);
};
void XHUD::Reputation_HideInstant(void) {
    XCtrlHudObj *v1;
    v1 = (XCtrlHudObj *)XHUD::GetHudControl(0x1000D);
    if (v1 == 0) {
        return;
    }
    v1->HideHudObj(1);
}
