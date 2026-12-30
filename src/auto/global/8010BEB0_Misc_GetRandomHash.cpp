// @match Misc_GetRandomHash__FUlUlUlUlUlUl
// 0x8010BEB0, 148 bytes: Misc_GetRandomHash(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)
long Misc_Rand(int);
unsigned long Misc_GetRandomHash(unsigned long a1, unsigned long a2, unsigned long a3, unsigned long a4, unsigned long a5, unsigned long a6) {
    long v1;
    v1 = Misc_Rand(600);
    if (v1 <= 99) {
        return a1;
    }
    if (v1 <= 199) {
        return a2;
    }
    if (v1 <= 299) {
        return a3;
    }
    if (v1 <= 399) {
        return a4;
    }
    if (v1 <= 499) {
        return a5;
    }
    return a6;
}
