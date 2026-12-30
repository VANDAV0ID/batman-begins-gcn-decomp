// @match GetTimeTillTrafficLightsChange__14cRacingManager
// 0x80124B80, 44 bytes: cRacingManager::GetTimeTillTrafficLightsChange(void)
struct cRacingManager;
struct cRacingManager {
    float GetTimeTillTrafficLightsChange(void);
    char pad_0[0x4C];
    float m_4C;
};
float cRacingManager::GetTimeTillTrafficLightsChange(void) {
    float v1;
    v1 = m_4C;
    if (v1 < 1e+01f) {
        return 1e+01f - v1;
    }
    return 2e+01f - v1;
}
