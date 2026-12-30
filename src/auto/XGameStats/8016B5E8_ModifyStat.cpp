// @match ModifyStat__10XGameStatsUllUcSc
// 0x8016B5E8, 164 bytes: XGameStats::ModifyStat(unsigned long, long, unsigned char, signed char)
struct XGameStats;
struct XStatRecord;
struct XGameStats {
    void ModifyStat(unsigned long, long, unsigned char, signed char);
    void ModifyStatInternal(unsigned long, long, XStatRecord *, signed char);
};
void XGameStats::ModifyStat(unsigned long a1, long a2, unsigned char a3, signed char a4) {
    if (a3 == 0 || (a3 & 1) != 0) {
        ModifyStatInternal(a1, a2, (XStatRecord *)((char *)this + 64), a4);
    }
    if (a3 == 0 || (a3 & 2) != 0) {
        ModifyStatInternal(a1, a2, (XStatRecord *)((char *)this + 4), a4);
    }
    if ((a3 & 4) == 0) {
        return;
    }
    ModifyStatInternal(a1, a2, (XStatRecord *)((char *)this + 124), a4);
}
