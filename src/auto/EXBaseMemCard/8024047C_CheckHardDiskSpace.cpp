// @match CheckHardDiskSpace__13EXBaseMemCard
// 0x8024047C, 8 bytes: EXBaseMemCard::CheckHardDiskSpace(void)
struct EXBaseMemCard;
struct EXBaseMemCard {
    long CheckHardDiskSpace(void);
};
long EXBaseMemCard::CheckHardDiskSpace(void) {
    return -1;
}
