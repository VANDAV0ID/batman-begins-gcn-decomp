// @match GetTextAlignment__C12EXWidgetText
// 0x802873D4, 8 bytes: EXWidgetText::GetTextAlignment(void) const
struct EXWidgetText;
struct EXWidgetText {
    unsigned long GetTextAlignment(void) const;
    char pad_0[0x154];
    unsigned long m_154;
};
unsigned long EXWidgetText::GetTextAlignment(void) const {
    return m_154;
}
