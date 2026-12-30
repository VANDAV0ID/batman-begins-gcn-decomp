// @match SetTextAlignment__14EXWidgetWindowQ23EXW9TextAlign
// 0x802875A0, 8 bytes: EXWidgetWindow::SetTextAlignment(EXW::TextAlign)
struct EXW;
struct EXWidgetWindow;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXWidgetWindow {
    void SetTextAlignment(EXW::TextAlign);
    char pad_0[0x2B8];
    unsigned long m_2B8;
};
void EXWidgetWindow::SetTextAlignment(EXW::TextAlign a1) {
    m_2B8 = a1;
}
