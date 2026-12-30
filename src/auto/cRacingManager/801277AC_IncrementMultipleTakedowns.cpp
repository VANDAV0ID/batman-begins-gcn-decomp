// @match IncrementMultipleTakedowns__14cRacingManager
// 0x801277AC, 92 bytes: cRacingManager::IncrementMultipleTakedowns(void)
struct XGameStats;
struct cRacingManager;
template <class T> inline T *Obj(T *p) { return p; }
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    long GetStat(unsigned long, unsigned char);
    long m_0[4];
};
struct cRacingManager {
    void IncrementMultipleTakedowns(void);
    char pad_0[0x104];
    unsigned long m_104;
};
extern "C" XGameStats gGameStats;
void cRacingManager::IncrementMultipleTakedowns(void) {
    Obj(&gGameStats)->ModifyStat(9, 1, 1, 0);
    m_104 = Obj(&gGameStats)->GetStat(9, 1);
}
