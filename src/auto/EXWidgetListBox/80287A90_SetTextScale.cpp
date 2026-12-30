// @match SetTextScale__15EXWidgetListBoxf
// 0x80287A90, 60 bytes: EXWidgetListBox::SetTextScale(float)
struct EXWidgetListBox;
struct S_l8;
struct EXWidgetListBox {
    void SetTextScale(float);
    void BroadcastMsg2Contents(unsigned long, long, long, long, long, signed char);
};
struct S_l8 {
    float m_0;
    char pad_4[0x4];
};
void EXWidgetListBox::SetTextScale(float a1) {
    S_l8 l8;
    l8.m_0 = a1;
    BroadcastMsg2Contents(36, (long)&l8, 0, 0, 0, 0);
}
