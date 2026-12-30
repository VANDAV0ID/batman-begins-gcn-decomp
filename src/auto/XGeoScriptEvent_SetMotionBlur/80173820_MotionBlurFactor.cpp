// @match MotionBlurFactor__29XGeoScriptEvent_SetMotionBlur
// 0x80173820, 28 bytes: XGeoScriptEvent_SetMotionBlur::MotionBlurFactor(void)
struct XGeoScriptEvent_SetMotionBlur;
struct XGeoScriptEvent_SetMotionBlur {
    float MotionBlurFactor(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0x7];
    float m_18;
    char pad_1C[0x14];
    float m_30;
};
float XGeoScriptEvent_SetMotionBlur::MotionBlurFactor(void) {
    if (m_10 > 7) {
        return m_30;
    }
    return m_18;
}
