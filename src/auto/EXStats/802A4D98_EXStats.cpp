// @match __7EXStats
// 0x802A4D98, 68 bytes: EXStats::EXStats(void)
struct EXBaseStats;
struct EXStats;
struct EXBaseStats {
    EXBaseStats(void);
    unsigned long m_0;
    char pad_4[0xC];
    virtual void vf_008(void);
};
struct EXStats : EXBaseStats {
    EXStats(void);
    virtual void vf_00C(void);
};
EXStats::EXStats(void) {
    m_0 = 0;
}
