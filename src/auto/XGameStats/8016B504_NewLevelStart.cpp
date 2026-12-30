// @match NewLevelStart__10XGameStats
// 0x8016B504, 64 bytes: XGameStats::NewLevelStart(void)
struct XGameStats;
struct XStatRecord;
struct XGameStats {
    void NewLevelStart(void);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XStatRecord {
    void Reset(void);
};
void XGameStats::NewLevelStart(void) {
    ((XStatRecord *)((char *)this + 64))->Reset();
    ((XStatRecord *)((char *)this + 124))->Reset();
    m_8 = 0;
}
