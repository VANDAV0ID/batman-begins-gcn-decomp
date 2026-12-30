// @match DeleteItem__18XTrigger_OB_Pickup
// 0x80191B9C, 32 bytes: XTrigger_OB_Pickup::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_Pickup;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_Pickup {
    void DeleteItem(void);
};
void XTrigger_OB_Pickup::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
