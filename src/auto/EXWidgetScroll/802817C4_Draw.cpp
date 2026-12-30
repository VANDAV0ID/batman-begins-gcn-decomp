// @match Draw__14EXWidgetScroll
// 0x802817C4, 128 bytes: EXWidgetScroll::Draw(void)
struct EXWidgetScroll;
struct EXWidgetWindow;
struct EXWidgetScroll {
    void Draw(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x16];
    unsigned short m_46;
};
struct EXWidgetWindow {
    void Draw(void);
};
void EXWidgetScroll::Draw(void) {
    long v1;
    v1 = 1;
    if ((m_46 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    ((EXWidgetWindow *)((char *)this + 2308))->Draw();
    ((EXWidgetWindow *)((char *)this + 76))->Draw();
    ((EXWidgetWindow *)((char *)this + 820))->Draw();
    ((EXWidgetWindow *)((char *)this + 1564))->Draw();
    if (m_2C == 0) {
        return;
    }
    ((void (*)(char *, long))m_2C)((char *)this, 5);
}
