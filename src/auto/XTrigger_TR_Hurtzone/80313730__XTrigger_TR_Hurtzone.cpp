// @match _._20XTrigger_TR_Hurtzone
// 0x80313730, 32 bytes: XTrigger_TR_Hurtzone::~XTrigger_TR_Hurtzone(void)
struct XTrigger;
struct XTrigger_TR_Hurtzone;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Hurtzone : XTrigger {
    ~XTrigger_TR_Hurtzone(void);
};
XTrigger_TR_Hurtzone::~XTrigger_TR_Hurtzone(void) {
}
