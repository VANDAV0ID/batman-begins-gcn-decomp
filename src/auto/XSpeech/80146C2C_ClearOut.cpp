// @match ClearOut__7XSpeech
// 0x80146C2C, 52 bytes: XSpeech::ClearOut(void)
struct XSpeech;
struct XSpeech {
    void ClearOut(void);
    void StopAllSpeech(void);
    char pad_0[0xB4];
    unsigned long m_B4;
};
void XSpeech::ClearOut(void) {
    StopAllSpeech();
    m_B4 = 0;
}
