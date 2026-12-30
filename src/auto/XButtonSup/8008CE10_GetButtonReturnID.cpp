// @match GetButtonReturnID__10XButtonSup
// 0x8008CE10, 8 bytes: XButtonSup::GetButtonReturnID(void)
struct XButtonSup;
struct XButtonSup {
    unsigned long GetButtonReturnID(void);
    char pad_0[0x114C];
    unsigned long m_114C;
};
unsigned long XButtonSup::GetButtonReturnID(void) {
    return m_114C;
}
