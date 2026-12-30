// @match _._12EXWidgetText
// 0x80287314, 48 bytes: EXWidgetText::~EXWidgetText(void)
struct EXWidget;
struct EXWidgetText;
struct EXWidget {
    ~EXWidget(void);
    char pad_0[0x48];
    virtual void vf_008(void);
};
struct EXWidgetText : EXWidget {
    ~EXWidgetText(void);
    virtual void vf_00C(void);
};
EXWidgetText::~EXWidgetText(void) {
}
