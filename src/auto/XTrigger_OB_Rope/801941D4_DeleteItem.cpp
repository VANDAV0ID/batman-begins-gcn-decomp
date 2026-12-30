// @match DeleteItem__16XTrigger_OB_Rope
// 0x801941D4, 32 bytes: XTrigger_OB_Rope::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_Rope;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_Rope {
    void DeleteItem(void);
};
void XTrigger_OB_Rope::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
