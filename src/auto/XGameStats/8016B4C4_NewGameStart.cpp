// @match NewGameStart__10XGameStats
// 0x8016B4C4, 64 bytes: XGameStats::NewGameStart(void)
struct XGameStats;
struct XStatRecord;
struct XGameStats {
    void NewGameStart(void);
};
struct XStatRecord {
    void Reset(void);
};
void XGameStats::NewGameStart(void) {
    ((XStatRecord *)((char *)this + 124))->Reset();
    ((XStatRecord *)((char *)this + 64))->Reset();
    ((XStatRecord *)((char *)this + 4))->Reset();
}
