// @match _._23XTrigger_TR_TempAbility
// 0x803136D0, 32 bytes: XTrigger_TR_TempAbility::~XTrigger_TR_TempAbility(void)
struct XTrigger;
struct XTrigger_TR_TempAbility;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_TempAbility : XTrigger {
    ~XTrigger_TR_TempAbility(void);
};
XTrigger_TR_TempAbility::~XTrigger_TR_TempAbility(void) {
}
