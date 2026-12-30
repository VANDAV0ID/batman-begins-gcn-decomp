// @match SetRect__8EXWidgetR6EXRect
// 0x802871F8, 72 bytes: EXWidget::SetRect(EXRect &)
struct EXRect;
struct EXWidget;
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    long m_0;
    long m_4;
    long m_8;
    long m_C;
};
struct EXWidget {
    void SetRect(EXRect &);
};
void EXWidget::SetRect(EXRect &a1) {
    char *v1;
    v1 = (char *)this + 16;
    *(EXRect *)this = a1;
    *(EXRect *)((char *)this + 16) = a1;
}
