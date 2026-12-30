// @match SetFont__12EXWidgetTextUlUl
// 0x8027F5B4, 48 bytes: EXWidgetText::SetFont(unsigned long, unsigned long)
struct EXWidgetText;
struct EXWidgetText {
    void SetFont(unsigned long, unsigned long);
    char pad_0[0x4C];
    unsigned long m_4C;
    unsigned long m_50;
};
extern "C" void fn_8027EC00(long);
void EXWidgetText::SetFont(unsigned long a1, unsigned long a2) {
    m_4C = a2;
    m_50 = a1;
    fn_8027EC00(a1);
}
