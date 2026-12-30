// @match SetFont__15EXWidgetListBoxUlUl
// 0x80287ACC, 56 bytes: EXWidgetListBox::SetFont(unsigned long, unsigned long)
struct EXWidgetListBox;
struct EXWidgetListBox {
    void SetFont(unsigned long, unsigned long);
    void BroadcastMsg2Contents(unsigned long, long, long, long, long, signed char);
};
void EXWidgetListBox::SetFont(unsigned long a1, unsigned long a2) {
    BroadcastMsg2Contents(32, a1, a2, 0, 0, 0);
}
