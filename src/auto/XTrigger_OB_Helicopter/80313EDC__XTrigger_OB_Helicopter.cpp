// @match _._22XTrigger_OB_Helicopter
// 0x80313EDC, 32 bytes: XTrigger_OB_Helicopter::~XTrigger_OB_Helicopter(void)
struct XTrigger;
struct XTrigger_OB_Helicopter;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Helicopter : XTrigger {
    ~XTrigger_OB_Helicopter(void);
};
XTrigger_OB_Helicopter::~XTrigger_OB_Helicopter(void) {
}
