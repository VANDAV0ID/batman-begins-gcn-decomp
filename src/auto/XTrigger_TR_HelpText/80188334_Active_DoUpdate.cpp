// @match Active_DoUpdate__20XTrigger_TR_HelpText
// 0x80188334, 112 bytes: XTrigger_TR_HelpText::Active_DoUpdate(void)
struct XHelpInterface;
struct XTrigger_TR_HelpText;
struct XHelpInterface {
    static void ClearHelpWindow(void);
    static long CurrentMessageHashcode(void);
};
struct XTrigger_TR_HelpText {
    long Active_DoUpdate(void);
    long IsPlayerOutsideToDeactivation(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    unsigned long m_80;
};
long XTrigger_TR_HelpText::Active_DoUpdate(void) {
    long v1;
    unsigned long v2;
    if (IsPlayerOutsideToDeactivation()) {
        v1 = m_80;
        if ((v1 & 1)) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1) {
            v2 = m_7C;
            if (v2 == XHelpInterface::CurrentMessageHashcode()) {
                XHelpInterface::ClearHelpWindow();
            }
        }
        return 1;
    }
    return 3;
}
