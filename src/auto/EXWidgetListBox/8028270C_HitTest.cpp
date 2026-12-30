// @match HitTest__15EXWidgetListBoxR7EXPoint
// 0x8028270C, 180 bytes: EXWidgetListBox::HitTest(EXPoint &)
struct EXPoint;
struct EXWidgetListBox;
struct EXWidgetScroll;
struct EXWidgetWindow;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct EXWidgetListBox {
    long HitTest(EXPoint &);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct EXWidgetScroll {
    long HitTest(EXPoint &);
};
struct EXWidgetWindow {
    long HitTest(EXPoint &);
};
long EXWidgetListBox::HitTest(EXPoint &a1) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    long v5;
    long v6;
    long v7;
    v1 = a1.m_0;
    v2 = m_0;
    if ((long)v1 >= (long)v2) {
        v3 = a1.m_4;
        v4 = m_4;
        if ((long)v3 >= (long)v4) {
            v5 = v2 + m_8;
            if ((long)v1 <= v5 + -1) {
                v6 = v4 + m_C;
                if ((long)v3 <= v6 + -1) {
                    goto L5;
                }
            }
        }
    }
    v7 = 0;
    goto L6;
L5:;
    v7 = 1;
L6:;
    if (v7 == 0) {
        return 0;
    }
    if (((EXWidgetWindow *)((char *)this + 96))->HitTest(a1)) {
        return 16;
    }
    return ((EXWidgetScroll *)((char *)this + 824))->HitTest(a1);
}
