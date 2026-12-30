// @match Suspend_DoUpdate__20XTrigger_TR_HelpText
// 0x801882B0, 132 bytes: XTrigger_TR_HelpText::Suspend_DoUpdate(void)
struct S_v1;
struct XHelpInterface;
struct XTrigger_TR_HelpText;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x13C];
    unsigned char m_13C;
};
struct XHelpInterface {
    static void PrintMessageStatic(unsigned long, signed char, signed char, signed char, signed char, signed char);
};
struct XTrigger_TR_HelpText {
    long Suspend_DoUpdate(void);
    long IsPlayerCloseToActivation(void);
    char pad_0[0x7C];
    unsigned long m_7C;
};
struct cRacingManager {
    static unsigned long gp_RacingManager;
};
long XTrigger_TR_HelpText::Suspend_DoUpdate(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)cRacingManager::gp_RacingManager;
    if (v1 != 0 && v1->m_13C != 0) {
        return 3;
    }
    if (IsPlayerCloseToActivation()) {
        v2 = m_7C;
        if (v2) {
            XHelpInterface::PrintMessageStatic(v2, 0, 0, 0, 0, 0);
        }
        return 2;
    }
    return 3;
}
