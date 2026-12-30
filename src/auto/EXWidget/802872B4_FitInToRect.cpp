// @match FitInToRect__C8EXWidgetR6EXRect
// 0x802872B4, 48 bytes: EXWidget::FitInToRect(EXRect &) const
struct EXRect;
struct EXWidget;
struct EXRect {
    void operator=(EXRect &);
    long m_0[4];
};
struct EXWidget {
    EXWidget *FitInToRect(EXRect &) const;
};
EXWidget *EXWidget::FitInToRect(EXRect &a1) const {
    ((EXRect *)this)->operator=(a1);
    return (EXWidget *)this;
}
