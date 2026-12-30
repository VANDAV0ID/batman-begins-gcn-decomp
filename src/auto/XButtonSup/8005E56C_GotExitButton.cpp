// @match GotExitButton__10XButtonSup
// 0x8005E56C, 24 bytes: XButtonSup::GotExitButton(void)
struct XButtonSup;
struct XButtonSup {
    long GotExitButton(void);
    char pad_0[0x460];
    unsigned long m_460;
};
long XButtonSup::GotExitButton(void) {
    if ((m_460 & 2)) {
        return 1;
    }
    return 0;
}
