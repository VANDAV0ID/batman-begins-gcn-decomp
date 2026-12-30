// @match ParentTriggerLink__8XTrigger
// 0x80183608, 8 bytes: XTrigger::ParentTriggerLink(void)
struct XTrigger;
struct XTrigger {
    unsigned long ParentTriggerLink(void);
    char pad_0[0xF8];
    unsigned long m_F8;
};
unsigned long XTrigger::ParentTriggerLink(void) {
    return m_F8;
}
