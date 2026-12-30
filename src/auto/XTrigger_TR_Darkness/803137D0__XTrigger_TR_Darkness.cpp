// @match _._20XTrigger_TR_Darkness
// 0x803137D0, 32 bytes: XTrigger_TR_Darkness::~XTrigger_TR_Darkness(void)
struct XTrigger;
struct XTrigger_TR_Darkness;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Darkness : XTrigger {
    ~XTrigger_TR_Darkness(void);
};
XTrigger_TR_Darkness::~XTrigger_TR_Darkness(void) {
}
