// @match SetTextAlignment__12EXWidgetTextQ23EXW9TextAlign
// 0x802873CC, 8 bytes: EXWidgetText::SetTextAlignment(EXW::TextAlign)
struct EXW;
struct EXWidgetText;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXWidgetText {
    void SetTextAlignment(EXW::TextAlign);
    char pad_0[0x154];
    unsigned long m_154;
};
void EXWidgetText::SetTextAlignment(EXW::TextAlign a1) {
    m_154 = a1;
}
