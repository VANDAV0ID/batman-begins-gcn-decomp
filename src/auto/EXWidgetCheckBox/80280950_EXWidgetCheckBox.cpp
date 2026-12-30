// @match __16EXWidgetCheckBoxP9EXBaseWndUlUlUl
// 0x80280950, 88 bytes: EXWidgetCheckBox::EXWidgetCheckBox(EXBaseWnd *, unsigned long, unsigned long, unsigned long)
struct EXBaseWnd;
struct EXWidgetCheckBox;
struct EXWidgetWindow;
struct EXWidgetWindow {
    EXWidgetWindow(EXBaseWnd *, unsigned long, unsigned long);
    char pad_0[0x48];
    virtual void vf_008(void);
};
struct EXWidgetCheckBox : EXWidgetWindow {
    EXWidgetCheckBox(EXBaseWnd *, unsigned long, unsigned long, unsigned long);
    virtual void vf_00C(void);
    char pad_4C[0x28C];
    unsigned long m_2D8;
    unsigned long m_2DC;
    unsigned long m_2E0;
    unsigned char m_2E4;
};
EXWidgetCheckBox::EXWidgetCheckBox(EXBaseWnd *a1, unsigned long a2, unsigned long a3, unsigned long a4) : EXWidgetWindow(a1, a2, a3) {
    m_2E0 = a3;
    m_2D8 = a3;
    m_2DC = a4;
    m_2E4 = 0;
}
