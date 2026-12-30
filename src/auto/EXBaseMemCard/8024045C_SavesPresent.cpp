// @match SavesPresent__13EXBaseMemCardRUcUl
// 0x8024045C, 16 bytes: EXBaseMemCard::SavesPresent(unsigned char &, unsigned long)
struct EXBaseMemCard;
struct EXBaseMemCard {
    long SavesPresent(unsigned char &, unsigned long);
};
long EXBaseMemCard::SavesPresent(unsigned char &a1, unsigned long a2) {
    *(unsigned char *)(char *)&a1 = 0;
    return 1;
}
