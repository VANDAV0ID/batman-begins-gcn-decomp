// @match _._14XEnemyMobility
// 0x80053124, 52 bytes: XEnemyMobility::~XEnemyMobility(void)
struct XEnemyMobility;
struct XEnemyMobility {
    ~XEnemyMobility(void);
    char pad_0[0x124];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEnemyMobility::~XEnemyMobility(void) {
}
