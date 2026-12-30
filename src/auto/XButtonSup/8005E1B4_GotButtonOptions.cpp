// @match GotButtonOptions__10XButtonSup
// 0x8005E1B4, 92 bytes: XButtonSup::GotButtonOptions(void)
struct XButtonSup;
struct XButtonSup {
    long GotButtonOptions(void);
    char pad_0[0x460];
    unsigned long m_460;
};
long XButtonSup::GotButtonOptions(void) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    v1 = m_460;
    v2 = 1;
    if ((v1 & 1) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        v3 = 1;
        if ((v1 & 2) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            v4 = 1;
            if ((v1 & 4) == 0) {
                v4 = 0;
            }
            if (v4 == 0) {
                goto L10;
            }
        }
    }
    return 1;
L10:;
    return 0;
}
