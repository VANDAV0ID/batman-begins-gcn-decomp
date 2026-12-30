// @match Ability_UpdateSelection__4XHUDP9Inventory
// 0x80054640, 68 bytes: XHUD::Ability_UpdateSelection(Inventory *)
struct Inventory;
struct XCtrlItemSelector;
struct XHUD;
struct XCtrlItemSelector {
    void UpdateSelection(Inventory *);
};
struct XHUD {
    static void Ability_UpdateSelection(Inventory *);
    static long GetHudControl(long);
};
void XHUD::Ability_UpdateSelection(Inventory *a1) {
    XCtrlItemSelector *v1;
    v1 = (XCtrlItemSelector *)XHUD::GetHudControl(0x10017);
    if (v1 == 0) {
        return;
    }
    v1->UpdateSelection(a1);
}
