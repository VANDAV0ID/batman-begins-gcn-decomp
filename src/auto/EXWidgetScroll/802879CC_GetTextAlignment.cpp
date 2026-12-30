// @match GetTextAlignment__C14EXWidgetScroll
// 0x802879CC, 8 bytes: EXWidgetScroll::GetTextAlignment(void) const
struct EXWidgetScroll;
struct EXWidgetScroll {
    unsigned long GetTextAlignment(void) const;
    char pad_0[0x8D4];
    unsigned long m_8D4;
};
unsigned long EXWidgetScroll::GetTextAlignment(void) const {
    return m_8D4;
}
