// @match Type__C12EXWidgetText
// 0x80287344, 8 bytes: EXWidgetText::Type(void) const
struct EXWidgetText;
struct EXWidgetText {
    long Type(void) const;
};
long EXWidgetText::Type(void) const {
    return 10;
}
