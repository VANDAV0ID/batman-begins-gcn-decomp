// @match _._18XTrigger_CO_Pickup
// 0x80313BD8, 32 bytes: XTrigger_CO_Pickup::~XTrigger_CO_Pickup(void)
struct XTrigger;
struct XTrigger_CO_Pickup;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Pickup : XTrigger {
    ~XTrigger_CO_Pickup(void);
};
XTrigger_CO_Pickup::~XTrigger_CO_Pickup(void) {
}
