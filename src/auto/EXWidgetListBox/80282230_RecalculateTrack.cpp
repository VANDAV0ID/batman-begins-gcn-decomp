// @match RecalculateTrack__15EXWidgetListBoxl
// 0x80282230, 44 bytes: EXWidgetListBox::RecalculateTrack(long)
struct EXWidgetListBox;
struct EXWidgetListBox {
    void RecalculateTrack(long);
    void RecalculateContents(long, long);
    char pad_0[0xF54];
    unsigned long m_F54;
};
void EXWidgetListBox::RecalculateTrack(long a1) {
    m_F54 = a1;
    RecalculateContents(0, 0);
}
