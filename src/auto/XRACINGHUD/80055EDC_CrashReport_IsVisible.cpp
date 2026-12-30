// @match CrashReport_IsVisible__10XRACINGHUD
// 0x80055EDC, 60 bytes: XRACINGHUD::CrashReport_IsVisible(void)
struct S_gpCtrlBatman;
struct S_gpCtrlBatman_7068;
struct XRACINGHUD;
struct S_gpCtrlBatman {
    char pad_0[0x7068];
    S_gpCtrlBatman_7068 *m_7068;
};
struct S_gpCtrlBatman_7068 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XRACINGHUD {
    static unsigned long CrashReport_IsVisible(void);
};
extern "C" S_gpCtrlBatman *gpCtrlBatman;
unsigned long XRACINGHUD::CrashReport_IsVisible(void) {
    long v1;
    if (gpCtrlBatman != 0 && gpCtrlBatman->m_7068 != 0) {
        v1 = 1;
        if ((gpCtrlBatman->m_7068->m_4 & 1) == 0) {
            v1 = 0;
        }
        return v1 ^ 1;
    }
    return 0;
}
