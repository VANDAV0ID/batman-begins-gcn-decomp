// @match UpTime__7EXStats
// 0x802A4E10, 60 bytes: EXStats::UpTime(void)
struct EXStats;
struct EXStats {
    unsigned long UpTime(void);
};
extern "C" long OSGetTick(void);
extern "C" unsigned long lbl_800000F8[];
unsigned long EXStats::UpTime(void) {
    return (unsigned long)OSGetTick() / (lbl_800000F8[0] / 4000);
}
