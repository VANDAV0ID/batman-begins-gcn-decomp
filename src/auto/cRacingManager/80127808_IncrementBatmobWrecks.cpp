// @match IncrementBatmobWrecks__14cRacingManager
// 0x80127808, 68 bytes: cRacingManager::IncrementBatmobWrecks(void)
struct XGameStats;
struct cRacingManager;
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
};
struct cRacingManager {
    void IncrementBatmobWrecks(void);
    char pad_0[0x108];
    unsigned long m_108;
};
extern "C" char gGameStats[];
void cRacingManager::IncrementBatmobWrecks(void) {
    unsigned long v1;
    v1 = m_108 + 1;
    m_108 = v1;
    ((XGameStats *)gGameStats)->ModifyStat(11, v1, 1, 1);
}
