// @match SetTextAlignment__14EXWidgetScrollQ23EXW9TextAlign
// 0x802879C4, 8 bytes: EXWidgetScroll::SetTextAlignment(EXW::TextAlign)
struct EXW;
struct EXWidgetScroll;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXWidgetScroll {
    void SetTextAlignment(EXW::TextAlign);
    char pad_0[0x8D4];
    unsigned long m_8D4;
};
void EXWidgetScroll::SetTextAlignment(EXW::TextAlign a1) {
    m_8D4 = a1;
}
