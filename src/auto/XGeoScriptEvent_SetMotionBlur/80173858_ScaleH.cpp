// @match ScaleH__29XGeoScriptEvent_SetMotionBlur
// 0x80173858, 28 bytes: XGeoScriptEvent_SetMotionBlur::ScaleH(void)
struct XGeoScriptEvent_SetMotionBlur;
struct XGeoScriptEvent_SetMotionBlur {
    float ScaleH(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0xF];
    float m_20;
    char pad_24[0x14];
    float m_38;
};
float XGeoScriptEvent_SetMotionBlur::ScaleH(void) {
    if (m_10 > 9) {
        return m_38;
    }
    return m_20;
}
