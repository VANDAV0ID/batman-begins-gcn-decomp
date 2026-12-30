// @match _._26XTrigger_OB_RacingCutscene
// 0x80313FBC, 32 bytes: XTrigger_OB_RacingCutscene::~XTrigger_OB_RacingCutscene(void)
struct XTrigger;
struct XTrigger_OB_RacingCutscene;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_RacingCutscene : XTrigger {
    ~XTrigger_OB_RacingCutscene(void);
};
XTrigger_OB_RacingCutscene::~XTrigger_OB_RacingCutscene(void) {
}
