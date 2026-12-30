// @match _._27XTrigger_TR_ReleaseCutscene
// 0x80313A18, 32 bytes: XTrigger_TR_ReleaseCutscene::~XTrigger_TR_ReleaseCutscene(void)
struct XTrigger;
struct XTrigger_TR_ReleaseCutscene;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_ReleaseCutscene : XTrigger {
    ~XTrigger_TR_ReleaseCutscene(void);
};
XTrigger_TR_ReleaseCutscene::~XTrigger_TR_ReleaseCutscene(void) {
}
