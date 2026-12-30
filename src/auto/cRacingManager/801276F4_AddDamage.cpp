// @match AddDamage__14cRacingManageri
// 0x801276F4, 92 bytes: cRacingManager::AddDamage(int)
struct XGameStats;
struct cRacingManager;
template <class T> inline T *Obj(T *p) { return p; }
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    long GetStat(unsigned long, unsigned char);
    long m_0[4];
};
struct cRacingManager {
    void AddDamage(int);
    char pad_0[0xD4];
    unsigned long m_D4;
};
extern "C" XGameStats gGameStats;
void cRacingManager::AddDamage(int a1) {
    Obj(&gGameStats)->ModifyStat(10, a1, 1, 0);
    m_D4 = Obj(&gGameStats)->GetStat(10, 1);
}
