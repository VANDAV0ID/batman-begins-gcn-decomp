// @match Init__13EXBaseMemCardR10EXSaveInfo
// 0x80240434, 8 bytes: EXBaseMemCard::Init(EXSaveInfo &)
struct EXBaseMemCard;
struct EXSaveInfo;
struct EXBaseMemCard {
    long Init(EXSaveInfo &);
};
long EXBaseMemCard::Init(EXSaveInfo &a1) {
    return 1;
}
