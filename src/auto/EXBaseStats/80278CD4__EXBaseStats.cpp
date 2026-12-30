// @match _._11EXBaseStats
// 0x80278CD4, 52 bytes: EXBaseStats::~EXBaseStats(void)
struct EXBaseStats;
struct EXBaseStats {
    ~EXBaseStats(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseStats::~EXBaseStats(void) {
}
