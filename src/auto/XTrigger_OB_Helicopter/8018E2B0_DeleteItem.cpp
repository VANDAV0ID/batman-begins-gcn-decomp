// @match DeleteItem__22XTrigger_OB_Helicopter
// 0x8018E2B0, 32 bytes: XTrigger_OB_Helicopter::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_Helicopter;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_Helicopter {
    void DeleteItem(void);
};
void XTrigger_OB_Helicopter::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
