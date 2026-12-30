// @match GC2_ARAM_DMA_To_ARAM__FPUcUlUl
// 0x802A9AF0, 104 bytes: GC2_ARAM_DMA_To_ARAM(unsigned char *, unsigned long, unsigned long)
extern "C" void DCFlushRange(char *, long);
void GC_Die(char *);
void GC2_ARAM_DMA(unsigned long, unsigned char *, unsigned long, unsigned long);
void GC2_ARAM_DMA_To_ARAM(unsigned char *a1, unsigned long a2, unsigned long a3) {
    DCFlushRange((char *)a1, a3);
    if ((unsigned long)(a2 + a3) > 0x1000000) {
        GC_Die("ARAM Full\n");
    }
    GC2_ARAM_DMA(a2, a1, a3, 0);
}
