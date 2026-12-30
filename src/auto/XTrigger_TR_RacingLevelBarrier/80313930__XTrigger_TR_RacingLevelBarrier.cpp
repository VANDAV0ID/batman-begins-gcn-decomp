// @match _._30XTrigger_TR_RacingLevelBarrier
// 0x80313930, 32 bytes: XTrigger_TR_RacingLevelBarrier::~XTrigger_TR_RacingLevelBarrier(void)
struct XTrigger;
struct XTrigger_TR_RacingLevelBarrier;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_RacingLevelBarrier : XTrigger {
    ~XTrigger_TR_RacingLevelBarrier(void);
};
XTrigger_TR_RacingLevelBarrier::~XTrigger_TR_RacingLevelBarrier(void) {
}
