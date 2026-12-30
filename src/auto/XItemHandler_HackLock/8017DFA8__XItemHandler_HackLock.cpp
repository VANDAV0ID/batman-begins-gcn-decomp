// @match _._21XItemHandler_HackLock
// 0x8017DFA8, 48 bytes: XItemHandler_HackLock::~XItemHandler_HackLock(void)
struct XItemHandler_BaseScript;
struct XItemHandler_HackLock;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_HackLock : XItemHandler_BaseScript {
    ~XItemHandler_HackLock(void);
    virtual void vf_00C(void);
};
XItemHandler_HackLock::~XItemHandler_HackLock(void) {
}
