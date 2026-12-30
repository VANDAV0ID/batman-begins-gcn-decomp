// @match _._7EXStats
// 0x802A4DDC, 48 bytes: EXStats::~EXStats(void)
struct EXBaseStats;
struct EXStats;
struct EXBaseStats {
    ~EXBaseStats(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct EXStats : EXBaseStats {
    ~EXStats(void);
    virtual void vf_00C(void);
};
EXStats::~EXStats(void) {
}
