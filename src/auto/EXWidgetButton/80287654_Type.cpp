// @match Type__C14EXWidgetButton
// 0x80287654, 8 bytes: EXWidgetButton::Type(void) const
struct EXWidgetButton;
struct EXWidgetButton {
    long Type(void) const;
};
long EXWidgetButton::Type(void) const {
    return 7;
}
