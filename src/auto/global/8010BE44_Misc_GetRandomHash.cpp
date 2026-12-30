// @match Misc_GetRandomHash__FUlUlUlUl
// 0x8010BE44, 108 bytes: Misc_GetRandomHash(unsigned long, unsigned long, unsigned long, unsigned long)
long Misc_Rand(int);
unsigned long Misc_GetRandomHash(unsigned long a1, unsigned long a2, unsigned long a3, unsigned long a4) {
    long v1;
    v1 = Misc_Rand(100);
    if (v1 <= 24) {
        return a1;
    }
    if (v1 <= 49) {
        return a2;
    }
    if (v1 <= 74) {
        return a3;
    }
    return a4;
}
