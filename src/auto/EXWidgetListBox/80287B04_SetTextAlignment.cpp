// @match SetTextAlignment__15EXWidgetListBoxQ23EXW9TextAlign
// 0x80287B04, 56 bytes: EXWidgetListBox::SetTextAlignment(EXW::TextAlign)
struct EXW;
struct EXWidgetListBox;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct EXWidgetListBox {
    void SetTextAlignment(EXW::TextAlign);
    void BroadcastMsg2Contents(unsigned long, long, long, long, long, signed char);
};
void EXWidgetListBox::SetTextAlignment(EXW::TextAlign a1) {
    BroadcastMsg2Contents(34, a1, 0, 0, 0, 0);
}
