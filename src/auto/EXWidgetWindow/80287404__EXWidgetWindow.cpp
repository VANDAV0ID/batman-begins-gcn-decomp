// @match _._14EXWidgetWindow
// 0x80287404, 96 bytes: EXWidgetWindow::~EXWidgetWindow(void)
struct EXWidget;
struct EXWidgetText;
struct EXWidgetWindow;
struct S_v1;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXWidgetText {
    EXWidgetText(void) {}
    char pad_0[0x48];
    virtual void vf_008(void);
};
struct EXWidget {
    ~EXWidget(void);
    char pad_0[0x48];
    virtual void vf_008(void);
};
struct EXWidgetWindow : EXWidget {
    ~EXWidgetWindow(void);
    virtual void vf_00C(void);
};
EXWidgetWindow::~EXWidgetWindow(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 356);
    new ((void *)v1) EXWidgetText;
    ((EXWidget *)v1)->~EXWidget();
}
