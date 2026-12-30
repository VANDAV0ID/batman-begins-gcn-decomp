// @match GetTextState__11XTextHudObj
// 0x8005BCC0, 8 bytes: XTextHudObj::GetTextState(void)
struct XTextHudObj;
struct XTextHudObj {
    unsigned long GetTextState(void);
    char pad_0[0xAC];
    unsigned long m_AC;
};
unsigned long XTextHudObj::GetTextState(void) {
    return m_AC;
}
