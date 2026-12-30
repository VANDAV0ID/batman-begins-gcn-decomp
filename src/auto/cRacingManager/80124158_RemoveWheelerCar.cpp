// @match RemoveWheelerCar__14cRacingManager
// 0x80124158, 12 bytes: cRacingManager::RemoveWheelerCar(void)
struct cRacingManager;
struct cRacingManager {
    void RemoveWheelerCar(void);
    char pad_0[0x30];
    unsigned long m_30;
};
void cRacingManager::RemoveWheelerCar(void) {
    m_30 = 0;
}
