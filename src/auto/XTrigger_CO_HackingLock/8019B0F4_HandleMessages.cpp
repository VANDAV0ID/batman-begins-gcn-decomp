// @match HandleMessages__23XTrigger_CO_HackingLockUl
// 0x8019B0F4, 52 bytes: XTrigger_CO_HackingLock::HandleMessages(unsigned long)
struct XTrigger_CO;
struct XTrigger_CO_HackingLock;
struct XTrigger_CO {
    void HandleMessages(unsigned long);
};
struct XTrigger_CO_HackingLock {
    void HandleMessages(unsigned long);
    char pad_0[0x130];
    unsigned char m_130;
};
void XTrigger_CO_HackingLock::HandleMessages(unsigned long a1) {
    if ((unsigned short)a1 == 34) {
        m_130 = 0;
    }
    ((XTrigger_CO *)this)->HandleMessages(a1);
}
