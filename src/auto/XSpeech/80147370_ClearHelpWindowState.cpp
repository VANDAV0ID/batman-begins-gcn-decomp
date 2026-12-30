// @match ClearHelpWindowState__7XSpeech
// 0x80147370, 40 bytes: XSpeech::ClearHelpWindowState(void)
struct XSpeech;
struct XSpeech {
    void ClearHelpWindowState(void);
    char pad_0[0x18];
    unsigned char m_18;
};
void XSpeech::ClearHelpWindowState(void) {
    long v2;
    XSpeech *self = (XSpeech *)this;
    v2 = 0;
    while (v2 < 6) {
        if (self->m_18) {
            self->m_18 = 0;
        }
        self = (XSpeech *)((char *)self + 28);
        v2 = v2 + 1;
    }
}
