// @match Ability_IsDoingObjectNotification__4XHUD
// 0x80054754, 60 bytes: XHUD::Ability_IsDoingObjectNotification(void)
struct XCtrlItemSelector;
struct XHUD;
struct XCtrlItemSelector {
    long IsDoingObjectNotification(void);
};
struct XHUD {
    static long Ability_IsDoingObjectNotification(void);
    static long GetHudControl(long);
};
long XHUD::Ability_IsDoingObjectNotification(void) {
    XCtrlItemSelector *v1;
    v1 = (XCtrlItemSelector *)XHUD::GetHudControl(0x10017);
    if (v1 == 0) {
        return 0;
    }
    return v1->IsDoingObjectNotification();
}
