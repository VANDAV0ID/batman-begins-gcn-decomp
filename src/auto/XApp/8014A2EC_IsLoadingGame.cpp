// @match IsLoadingGame__4XApp
// 0x8014A2EC, 52 bytes: XApp::IsLoadingGame(void)
struct XApp;
struct XApp {
    signed char IsLoadingGame(void);
    char pad_0[0x150];
    unsigned long m_150;
    char pad_154[0x116];
    unsigned char m_26A;
    char pad_26B[0x6D];
    unsigned char m_2D8;
};
signed char XApp::IsLoadingGame(void) {
    unsigned long v1;
    if (m_2D8 != 0 || m_26A != 0) {
        return 1;
    }
    v1 = m_150 ^ 7;
    return v1 == 0;
}
