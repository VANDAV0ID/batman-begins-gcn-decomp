// @match __21XItemHandler_HackLock
// 0x8017DF60, 72 bytes: XItemHandler_HackLock::XItemHandler_HackLock(void)
struct XItemHandler_BaseScript;
struct XItemHandler_HackLock;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_HackLock : XItemHandler_BaseScript {
    XItemHandler_HackLock(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    unsigned long m_548;
    unsigned char m_54C;
};
XItemHandler_HackLock::XItemHandler_HackLock(void) {
    m_548 = 0;
    m_54C = 0;
}
