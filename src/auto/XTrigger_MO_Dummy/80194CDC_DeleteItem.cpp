// @match DeleteItem__17XTrigger_MO_Dummy
// 0x80194CDC, 32 bytes: XTrigger_MO_Dummy::DeleteItem(void)
struct XTrigger;
struct XTrigger_MO_Dummy;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_MO_Dummy {
    void DeleteItem(void);
};
void XTrigger_MO_Dummy::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
