// @match GotSelectionButton__10XButtonSup
// 0x8005E584, 24 bytes: XButtonSup::GotSelectionButton(void)
struct XButtonSup;
struct XButtonSup {
    long GotSelectionButton(void);
    char pad_0[0x1148];
    unsigned short m_1148;
};
long XButtonSup::GotSelectionButton(void) {
    if (m_1148) {
        return 1;
    }
    return 0;
}
