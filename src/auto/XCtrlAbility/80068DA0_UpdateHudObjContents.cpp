// @match UpdateHudObjContents__12XCtrlAbilityPv
// 0x80068DA0, 80 bytes: XCtrlAbility::UpdateHudObjContents(void *)
struct Inventory;
struct XCtrlAbility;
struct XCtrlAbility {
    void UpdateHudObjContents(void *);
    void PopulateContents(Inventory *);
    void EmptyContents(long);
    void SetNotificationFlag(signed char);
};
void XCtrlAbility::UpdateHudObjContents(void *a1) {
    if (a1) {
        PopulateContents((Inventory *)a1);
    } else {
        EmptyContents(-1);
    }
    SetNotificationFlag(0);
}
