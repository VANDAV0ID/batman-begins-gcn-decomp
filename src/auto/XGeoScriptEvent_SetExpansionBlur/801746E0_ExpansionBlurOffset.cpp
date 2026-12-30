// @match ExpansionBlurOffset__32XGeoScriptEvent_SetExpansionBlur
// 0x801746E0, 28 bytes: XGeoScriptEvent_SetExpansionBlur::ExpansionBlurOffset(void)
struct XGeoScriptEvent_SetExpansionBlur;
struct XGeoScriptEvent_SetExpansionBlur {
    float ExpansionBlurOffset(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0xF];
    float m_20;
    char pad_24[0x1C];
    float m_40;
};
float XGeoScriptEvent_SetExpansionBlur::ExpansionBlurOffset(void) {
    if (m_10 > 11) {
        return m_40;
    }
    return m_20;
}
