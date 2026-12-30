// @match Reset__16XCamCarCrashInfo
// 0x8001B9F4, 40 bytes: XCamCarCrashInfo::Reset(void)
struct XCamCarCrashInfo;
struct XCamCarCrashInfo {
    void Reset(void);
    unsigned long m_0;
    char pad_4[0x18];
    float m_1C;
    char pad_20[0x18];
    float m_38;
    unsigned char m_3C;
    char pad_3D[0x1];
    unsigned char m_3E;
};
void XCamCarCrashInfo::Reset(void) {
    m_0 = 0;
    m_1C = 0.0f;
    m_38 = 0.0f;
    m_3C = 1;
    m_3E = 0;
}
