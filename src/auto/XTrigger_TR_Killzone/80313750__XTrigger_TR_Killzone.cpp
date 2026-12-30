// @match _._20XTrigger_TR_Killzone
// 0x80313750, 32 bytes: XTrigger_TR_Killzone::~XTrigger_TR_Killzone(void)
struct XTrigger;
struct XTrigger_TR_Killzone;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Killzone : XTrigger {
    ~XTrigger_TR_Killzone(void);
};
XTrigger_TR_Killzone::~XTrigger_TR_Killzone(void) {
}
