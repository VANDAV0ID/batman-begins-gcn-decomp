// @match GetTextAlignment__C14EXWidgetWindow
// 0x802875A8, 8 bytes: EXWidgetWindow::GetTextAlignment(void) const
struct EXWidgetWindow;
struct EXWidgetWindow {
    unsigned long GetTextAlignment(void) const;
    char pad_0[0x2B8];
    unsigned long m_2B8;
};
unsigned long EXWidgetWindow::GetTextAlignment(void) const {
    return m_2B8;
}
