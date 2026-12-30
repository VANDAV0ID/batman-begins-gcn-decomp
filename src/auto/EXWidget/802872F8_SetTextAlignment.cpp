// @match SetTextAlignment__8EXWidgetQ23EXW9TextAlign
// 0x802872F8, 4 bytes: EXWidget::SetTextAlignment(EXW::TextAlign)
struct EXW;
struct EXWidget;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXWidget {
    void SetTextAlignment(EXW::TextAlign);
};
void EXWidget::SetTextAlignment(EXW::TextAlign a1) {
}
