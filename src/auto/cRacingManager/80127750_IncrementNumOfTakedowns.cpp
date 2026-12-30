// @match IncrementNumOfTakedowns__14cRacingManager
// 0x80127750, 92 bytes: cRacingManager::IncrementNumOfTakedowns(void)
struct XGameStats;
struct cRacingManager;
template <class T> inline T *Obj(T *p) { return p; }
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    long GetStat(unsigned long, unsigned char);
    long m_0[4];
};
struct cRacingManager {
    void IncrementNumOfTakedowns(void);
    char pad_0[0x100];
    unsigned long m_100;
};
extern "C" XGameStats gGameStats;
void cRacingManager::IncrementNumOfTakedowns(void) {
    Obj(&gGameStats)->ModifyStat(8, 1, 1, 0);
    m_100 = Obj(&gGameStats)->GetStat(8, 1);
}
