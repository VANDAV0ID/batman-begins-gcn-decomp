// @match DeleteItem__24XTrigger_OB_RacingObject
// 0x80190210, 32 bytes: XTrigger_OB_RacingObject::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_RacingObject;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_RacingObject {
    void DeleteItem(void);
};
void XTrigger_OB_RacingObject::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
