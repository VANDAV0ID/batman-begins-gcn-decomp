// @match FocusBlurFactor__28XGeoScriptEvent_SetFocusBlur
// 0x80173A74, 48 bytes: XGeoScriptEvent_SetFocusBlur::FocusBlurFactor(void)
struct XGeoScriptEvent_SetFocusBlur;
struct XGeoScriptEvent_SetFocusBlur {
    long FocusBlurFactor(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0xB];
    float m_1C;
    char pad_20[0xC];
    float m_2C;
};
long XGeoScriptEvent_SetFocusBlur::FocusBlurFactor(void) {
    float v1;
    if (m_10 <= 6) {
        v1 = m_1C;
    } else {
        v1 = m_2C;
    }
    return (long)v1;
}
