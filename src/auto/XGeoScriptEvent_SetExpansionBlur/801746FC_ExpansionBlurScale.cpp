// @match ExpansionBlurScale__32XGeoScriptEvent_SetExpansionBlur
// 0x801746FC, 28 bytes: XGeoScriptEvent_SetExpansionBlur::ExpansionBlurScale(void)
struct XGeoScriptEvent_SetExpansionBlur;
struct XGeoScriptEvent_SetExpansionBlur {
    float ExpansionBlurScale(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0x13];
    float m_24;
    char pad_28[0x1C];
    float m_44;
};
float XGeoScriptEvent_SetExpansionBlur::ExpansionBlurScale(void) {
    if (m_10 > 12) {
        return m_44;
    }
    return m_24;
}
