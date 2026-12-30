// @match GetCaption__C12EXWidgetText
// 0x802873DC, 32 bytes: EXWidgetText::GetCaption(void) const
struct EXWidgetText;
struct EXWidgetText {
    char *GetCaption(void) const;
    char pad_0[0x54];
    unsigned char m_54;
};
char *EXWidgetText::GetCaption(void) const {
    char *v1;
    char *v2;
    v1 = 0;
    v2 = (char *)this + 84;
    if (m_54) {
        v1 = v2;
    }
    return v1;
}
