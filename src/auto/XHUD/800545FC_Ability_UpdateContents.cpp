// @match Ability_UpdateContents__4XHUDP9Inventory
// 0x800545FC, 68 bytes: XHUD::Ability_UpdateContents(Inventory *)
struct Inventory;
struct XCtrlItemSelector;
struct XHUD;
struct XCtrlItemSelector {
    void SetupSelector(Inventory *);
};
struct XHUD {
    static void Ability_UpdateContents(Inventory *);
    static long GetHudControl(long);
};
void XHUD::Ability_UpdateContents(Inventory *a1) {
    XCtrlItemSelector *v1;
    v1 = (XCtrlItemSelector *)XHUD::GetHudControl(0x10017);
    if (v1 == 0) {
        return;
    }
    v1->SetupSelector(a1);
}
