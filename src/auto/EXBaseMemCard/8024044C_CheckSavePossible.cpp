// @match CheckSavePossible__13EXBaseMemCardUl
// 0x8024044C, 8 bytes: EXBaseMemCard::CheckSavePossible(unsigned long)
struct EXBaseMemCard;
struct EXBaseMemCard {
    long CheckSavePossible(unsigned long);
};
long EXBaseMemCard::CheckSavePossible(unsigned long a1) {
    return 1;
}
