// @match DoHack__23XTrigger_CO_HackingLock
// 0x8019B128, 60 bytes: XTrigger_CO_HackingLock::DoHack(void)
struct XTrigger_CO_HackingLock;
struct XTrigger_CO_HackingLock {
    signed char DoHack(void);
    void SpinWheels(void);
    char pad_0[0x138];
    unsigned long m_138;
};
signed char XTrigger_CO_HackingLock::DoHack(void) {
    unsigned long v1;
    SpinWheels();
    v1 = m_138 ^ 4;
    return v1 == 0;
}
