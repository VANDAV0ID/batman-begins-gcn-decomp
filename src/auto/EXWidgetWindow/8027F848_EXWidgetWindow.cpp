// @match __14EXWidgetWindowP9EXBaseWndUlUl
// 0x8027F848, 280 bytes: EXWidgetWindow::EXWidgetWindow(EXBaseWnd *, unsigned long, unsigned long)
struct EXBaseWnd;
struct EXSprite2D;
struct EXWidget;
struct EXWidgetText;
struct EXWidgetWindow;
struct S_copy28;
struct S_v1;
struct ex;
struct ex {
    struct XRGBA;
    struct XRGBA {
        unsigned char m_0;
        unsigned char m_1;
        unsigned char m_2;
        signed char m_3;
        char pad_4[0x4];
    };
};
struct EXWidgetText {
    EXWidgetText(EXBaseWnd *, unsigned long, char *, unsigned long, unsigned long, ex::XRGBA &);
};
struct S_copy28 {
    long m_0[7];
};
struct S_v1 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct EXWidget {
    EXWidget(EXBaseWnd *, unsigned long, unsigned long, EXSprite2D *, unsigned short);
    static long GetGlyph(unsigned long, EXWidget *);
    char pad_0[0x2C];
    unsigned long m_2C;
    unsigned long m_30;
    char pad_34[0x14];
    virtual void vf_008(void);
};
struct EXWidgetWindow : EXWidget {
    EXWidgetWindow(EXBaseWnd *, unsigned long, unsigned long);
    virtual void vf_00C(void);
    char pad_4C[0x280];
    unsigned long m_2CC;
    unsigned long m_2D0;
    unsigned long m_2D4;
};
extern "C" void *__12EXWidgetTextP9EXBaseWndUlPcUlUlRQ22ex5XRGBA(void *, void *, unsigned long, void *, unsigned long, unsigned long, void *);
EXWidgetWindow::EXWidgetWindow(EXBaseWnd *a1, unsigned long a2, unsigned long a3) : EXWidget(a1, a2, a3, (EXSprite2D *)((char *)this + 76), 10) {
    ex::XRGBA l8;
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    l8.m_0 = 0;
    v1 = (S_v1 *)((char *)this + 356);
    l8.m_1 = 0;
    l8.m_2 = 0;
    l8.m_3 = -1;
    __12EXWidgetTextP9EXBaseWndUlPcUlUlRQ22ex5XRGBA(v1, (void *)a1, a2, (void *)0, 0, 0, (void *)&l8);
    v2 = m_30;
    if (v2) {
        v3 = v2 + 112;
        v4 = v2 + 252;
        *(S_copy28 *)(v2 + 252) = *(S_copy28 *)(v2 + 112);
    }
    m_2CC = 0;
    m_2D0 = 0;
    m_2D4 = EXWidget::GetGlyph(a3, (EXWidget *)this);
    v1->m_154 = 4;
    if (m_2C) {
        ((void (*)(char *, long))m_2C)((char *)this, 0);
    }
}
