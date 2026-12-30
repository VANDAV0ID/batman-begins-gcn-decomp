// @match SetImage__14EXWidgetWindowUlUlffff
// 0x8028016C, 156 bytes: EXWidgetWindow::SetImage(unsigned long, unsigned long, float, float, float, float)
struct EXWidgetWindow;
struct S_EXWidgetWindow_30;
struct S_v1;
struct EXWidgetWindow {
    void SetImage(unsigned long, unsigned long, float, float, float, float);
    char pad_0[0x30];
    S_EXWidgetWindow_30 *m_30;
    char pad_34[0x298];
    unsigned long m_2CC;
    unsigned long m_2D0;
};
struct S_EXWidgetWindow_30 {
    char pad_0[0x10C];
    float m_10C;
    float m_110;
    float m_114;
};
struct S_v1 {
    char pad_0[0x108];
    float m_108;
};
extern "C" void fn_8027EC00(long);
void EXWidgetWindow::SetImage(unsigned long a1, unsigned long a2, float a3, float a4, float a5, float a6) {
    S_v1 *v1;
    if (a1) {
        m_2D0 = a1;
    }
    fn_8027EC00(m_2D0);
    v1 = (S_v1 *)m_30;
    m_2CC = a2;
    if (v1 == 0) {
        return;
    }
    v1->m_108 = a3;
    m_30->m_10C = a4;
    m_30->m_110 = a5;
    m_30->m_114 = a6;
}
