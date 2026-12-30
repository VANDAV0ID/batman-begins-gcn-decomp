// @match GetStatBlock__10XGameStatsUc
// 0x8016B8B4, 40 bytes: XGameStats::GetStatBlock(unsigned char)
struct XGameStats;
struct XGameStats {
    char *GetStatBlock(unsigned char);
};
char *XGameStats::GetStatBlock(unsigned char a1) {
    if (a1 == 2) {
        return (char *)this + 4;
    }
    if (a1 == 1) {
        return (char *)this + 64;
    }
    return (char *)this + 124;
}
