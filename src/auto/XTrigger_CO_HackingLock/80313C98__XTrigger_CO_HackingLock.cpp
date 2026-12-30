// @match _._23XTrigger_CO_HackingLock
// 0x80313C98, 32 bytes: XTrigger_CO_HackingLock::~XTrigger_CO_HackingLock(void)
struct XTrigger;
struct XTrigger_CO_HackingLock;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_HackingLock : XTrigger {
    ~XTrigger_CO_HackingLock(void);
};
XTrigger_CO_HackingLock::~XTrigger_CO_HackingLock(void) {
}
