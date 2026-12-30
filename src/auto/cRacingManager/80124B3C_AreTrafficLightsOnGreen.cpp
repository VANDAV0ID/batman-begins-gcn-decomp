// @match AreTrafficLightsOnGreen__14cRacingManagerUl
// 0x80124B3C, 68 bytes: cRacingManager::AreTrafficLightsOnGreen(unsigned long)
struct cRacingManager;
struct cRacingManager {
    signed char AreTrafficLightsOnGreen(unsigned long);
    char pad_0[0x4C];
    float m_4C;
};
signed char cRacingManager::AreTrafficLightsOnGreen(unsigned long a1) {
    if (a1 == 2) {
        return m_4C > 1e+01f;
    }
    if (m_4C > 1e+01f) {
        return 0;
    }
    return 1;
}
