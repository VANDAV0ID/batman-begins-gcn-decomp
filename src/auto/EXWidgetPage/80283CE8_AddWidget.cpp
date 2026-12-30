// @match AddWidget__12EXWidgetPageP8EXWidgetPFP8EXWidgetUl_Sc
// 0x80283CE8, 80 bytes: EXWidgetPage::AddWidget(EXWidget *, signed char (*)(EXWidget *, unsigned long))
struct EXWidget;
struct EXWidgetPage;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
struct EXWidget {
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x8];
    EXWidgetPage *m_38;
};
struct EXWidgetPage {
    EXWidget *AddWidget(EXWidget *, signed char (*)(EXWidget *, unsigned long));
};
EXWidget *EXWidgetPage::AddWidget(EXWidget *a1, signed char (*a2)(EXWidget *, unsigned long)) {
    if (a1) {
        ((EXDataArray<void *, void *> *)((char *)this + 76))->Add((void *)a1, 1);
        a1->m_38 = this;
        a1->m_2C = (long)a2;
    }
    return a1;
}
