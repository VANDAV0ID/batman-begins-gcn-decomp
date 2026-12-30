// @match FocusBlurDistance__28XGeoScriptEvent_SetFocusBlur
// 0x80173A58, 28 bytes: XGeoScriptEvent_SetFocusBlur::FocusBlurDistance(void)
struct XGeoScriptEvent_SetFocusBlur;
struct XGeoScriptEvent_SetFocusBlur {
    float FocusBlurDistance(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0x7];
    float m_18;
    char pad_1C[0xC];
    float m_28;
};
float XGeoScriptEvent_SetFocusBlur::FocusBlurDistance(void) {
    if (m_10 > 5) {
        return m_28;
    }
    return m_18;
}
