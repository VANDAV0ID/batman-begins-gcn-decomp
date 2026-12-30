// @match _._18XTrigger_OB_Pickup
// 0x80313FFC, 32 bytes: XTrigger_OB_Pickup::~XTrigger_OB_Pickup(void)
struct XTrigger;
struct XTrigger_OB_Pickup;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Pickup : XTrigger {
    ~XTrigger_OB_Pickup(void);
};
XTrigger_OB_Pickup::~XTrigger_OB_Pickup(void) {
}
