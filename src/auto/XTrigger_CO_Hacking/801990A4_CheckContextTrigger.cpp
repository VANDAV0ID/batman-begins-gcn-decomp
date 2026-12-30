// @match CheckContextTrigger__19XTrigger_CO_Hacking
// 0x801990A4, 56 bytes: XTrigger_CO_Hacking::CheckContextTrigger(void)
struct XTrigger_CO;
struct XTrigger_CO_Hacking;
struct XTrigger_CO {
    long CheckContextTrigger(void);
};
struct XTrigger_CO_Hacking {
    long CheckContextTrigger(void);
    char pad_0[0x130];
    unsigned char m_130;
};
long XTrigger_CO_Hacking::CheckContextTrigger(void) {
    if (m_130) {
        return 0;
    }
    return ((XTrigger_CO *)this)->CheckContextTrigger();
}
