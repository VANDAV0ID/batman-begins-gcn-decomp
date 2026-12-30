// @match Type__C14EXWidgetScroll
// 0x802877B8, 24 bytes: EXWidgetScroll::Type(void) const
struct EXWidgetScroll;
struct EXWidgetScroll {
    long Type(void) const;
    char pad_0[0xBF4];
    unsigned char m_BF4;
};
long EXWidgetScroll::Type(void) const {
    if (m_BF4 == 0) {
        return 2;
    }
    return 1;
}
