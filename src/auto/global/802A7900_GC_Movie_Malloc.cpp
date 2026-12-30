// @match GC_Movie_Malloc__FUl
// 0x802A7900, 96 bytes: GC_Movie_Malloc(unsigned long)
extern "C" unsigned long Movie_Total_Allocated;
void GC_Die(char *);
extern "C" unsigned long pMovie_XtraMem;
long GC_Movie_Malloc(unsigned long a1) {
    unsigned long v1;
    long v2;
    v1 = a1 + 31 & -32;
    v2 = Movie_Total_Allocated + v1;
    Movie_Total_Allocated = v2;
    if ((unsigned long)v2 > 0x300000) {
        GC_Die("Movie buffer too small");
    }
    return pMovie_XtraMem + Movie_Total_Allocated - v1;
}
