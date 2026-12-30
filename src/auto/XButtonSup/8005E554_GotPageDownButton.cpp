// @match GotPageDownButton__10XButtonSup
// 0x8005E554, 24 bytes: XButtonSup::GotPageDownButton(void)
struct XButtonSup;
struct XButtonSup {
    long GotPageDownButton(void);
    char pad_0[0x460];
    unsigned long m_460;
};
long XButtonSup::GotPageDownButton(void) {
    if ((m_460 & 1)) {
        return 1;
    }
    return 0;
}
