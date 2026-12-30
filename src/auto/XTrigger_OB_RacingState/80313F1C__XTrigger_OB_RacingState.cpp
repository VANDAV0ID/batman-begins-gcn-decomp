// @match _._23XTrigger_OB_RacingState
// 0x80313F1C, 32 bytes: XTrigger_OB_RacingState::~XTrigger_OB_RacingState(void)
struct XTrigger;
struct XTrigger_OB_RacingState;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_RacingState : XTrigger {
    ~XTrigger_OB_RacingState(void);
};
XTrigger_OB_RacingState::~XTrigger_OB_RacingState(void) {
}
