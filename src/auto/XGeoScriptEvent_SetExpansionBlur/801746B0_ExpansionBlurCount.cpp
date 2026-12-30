// @match ExpansionBlurCount__32XGeoScriptEvent_SetExpansionBlur
// 0x801746B0, 48 bytes: XGeoScriptEvent_SetExpansionBlur::ExpansionBlurCount(void)
struct XGeoScriptEvent_SetExpansionBlur;
struct XGeoScriptEvent_SetExpansionBlur {
    long ExpansionBlurCount(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0xB];
    float m_1C;
    char pad_20[0x1C];
    float m_3C;
};
long XGeoScriptEvent_SetExpansionBlur::ExpansionBlurCount(void) {
    float v1;
    if (m_10 <= 10) {
        v1 = m_1C;
    } else {
        v1 = m_3C;
    }
    return (long)v1;
}
