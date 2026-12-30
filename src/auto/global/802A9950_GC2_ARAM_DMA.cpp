// @match GC2_ARAM_DMA__FUlPUcUlUl
// 0x802A9950, 268 bytes: GC2_ARAM_DMA(unsigned long, unsigned char *, unsigned long, unsigned long)
long GC_Die(char *);
extern "C" unsigned char Default_Request_Complete;
extern "C" void ARQPostRequest(char *, long, long, long, long, long, long, char *);
long Mem24MB(void);
extern "C" char lbl_803BEE00[];
void Default_ARQCallback(unsigned long);
void GC2_ARAM_DMA(unsigned long a1, unsigned char *a2, unsigned long a3, unsigned long a4) {
    long v1;
    signed char v2;
    unsigned long v3;
    unsigned long v4;
    if (((a3 & 31) != 0 || ((long)a2 & 31) != 0) || (a1 & 31) != 0) {
        GC_Die(" ARAM<->MRAM transfer invalid alignment");
    }
    if (a1 > 0xFFFFFF || (unsigned long)(a1 + a3) > 0x1000000) {
        GC_Die(" ARAM<->MRAM transfer invalid ARAM adress");
    }
    v1 = Mem24MB();
    if (v1) {
        v1 = 0x81800000;
    } else {
        v1 = 0x83000000;
    }
    if (((unsigned long)a2 >= (unsigned long)v1 || (unsigned long)((char *)a2 + a3) > (unsigned long)v1) || (long)a2 >= 0) {
        GC_Die(" ARAM<->MRAM transfer invalid MRAM adress");
    }
    v2 = a4 == 1;
    Default_Request_Complete = 0;
    v3 = a1;
    if (a4 != 1) {
        v3 = (long)a2;
    }
    v4 = a1;
    if (a4 == 1) {
        v4 = (long)a2;
    }
    ARQPostRequest((char *)lbl_803BEE00, 4660, v2, 1, v3, v4, a3, (char *)(char *)Default_ARQCallback);
}
