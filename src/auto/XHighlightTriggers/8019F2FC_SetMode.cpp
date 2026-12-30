// @match SetMode__18XHighlightTriggersUl
// 0x8019F2FC, 36 bytes: XHighlightTriggers::SetMode(unsigned long)
struct XHighlightTriggers;
struct XHighlightTriggers {
    void SetMode(unsigned long);
    void RefreshAllHighlights(void);
    char pad_0[0x1C];
    unsigned long m_1C;
};
void XHighlightTriggers::SetMode(unsigned long a1) {
    m_1C = a1;
    RefreshAllHighlights();
}
