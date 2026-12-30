// @match CheckLoadPossible__13EXBaseMemCardUl
// 0x80240454, 8 bytes: EXBaseMemCard::CheckLoadPossible(unsigned long)
struct EXBaseMemCard;
struct EXBaseMemCard {
    long CheckLoadPossible(unsigned long);
};
long EXBaseMemCard::CheckLoadPossible(unsigned long a1) {
    return 1;
}
