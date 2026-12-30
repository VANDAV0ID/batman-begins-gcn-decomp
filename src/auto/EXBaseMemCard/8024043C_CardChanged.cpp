// @match CardChanged__13EXBaseMemCardRSc
// 0x8024043C, 16 bytes: EXBaseMemCard::CardChanged(signed char &)
struct EXBaseMemCard;
struct EXBaseMemCard {
    long CardChanged(signed char &);
};
long EXBaseMemCard::CardChanged(signed char &a1) {
    *(unsigned char *)(char *)&a1 = 0;
    return 1;
}
