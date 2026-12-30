// @match ScaleW__29XGeoScriptEvent_SetMotionBlur
// 0x8017383C, 28 bytes: XGeoScriptEvent_SetMotionBlur::ScaleW(void)
struct XGeoScriptEvent_SetMotionBlur;
struct XGeoScriptEvent_SetMotionBlur {
    float ScaleW(void);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0xB];
    float m_1C;
    char pad_20[0x14];
    float m_34;
};
float XGeoScriptEvent_SetMotionBlur::ScaleW(void) {
    if (m_10 > 8) {
        return m_34;
    }
    return m_1C;
}
