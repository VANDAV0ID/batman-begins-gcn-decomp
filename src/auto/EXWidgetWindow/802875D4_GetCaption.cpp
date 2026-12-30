// @match GetCaption__C14EXWidgetWindow
// 0x802875D4, 32 bytes: EXWidgetWindow::GetCaption(void) const
struct EXWidgetWindow;
struct EXWidgetWindow {
    char *GetCaption(void) const;
    char pad_0[0x1B8];
    unsigned char m_1B8;
};
char *EXWidgetWindow::GetCaption(void) const {
    char *v1;
    char *v2;
    v1 = 0;
    v2 = (char *)this + 440;
    if (m_1B8) {
        v1 = v2;
    }
    return v1;
}
