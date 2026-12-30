// @match _._28XTrigger_TR_ReleaseCharacter
// 0x80313A38, 32 bytes: XTrigger_TR_ReleaseCharacter::~XTrigger_TR_ReleaseCharacter(void)
struct XTrigger;
struct XTrigger_TR_ReleaseCharacter;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_ReleaseCharacter : XTrigger {
    ~XTrigger_TR_ReleaseCharacter(void);
};
XTrigger_TR_ReleaseCharacter::~XTrigger_TR_ReleaseCharacter(void) {
}
