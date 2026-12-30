// @match ExpansionBlurFactor__32XGeoScriptEvent_SetExpansionBlur
// 0x80174694, 28 bytes: XGeoScriptEvent_SetExpansionBlur::ExpansionBlurFactor(void)
struct XGeoScriptEvent_SetExpansionBlur;
struct XGeoScriptEvent_SetExpansionBlur {
    float ExpansionBlurFactor(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0x7];
    float m_18;
    char pad_1C[0x1C];
    float m_38;
};
float XGeoScriptEvent_SetExpansionBlur::ExpansionBlurFactor(void) {
    if (m_10 > 9) {
        return m_38;
    }
    return m_18;
}
