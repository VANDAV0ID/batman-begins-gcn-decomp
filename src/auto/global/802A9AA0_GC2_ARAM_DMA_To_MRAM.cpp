// @match GC2_ARAM_DMA_To_MRAM__FUlPUcUl
// 0x802A9AA0, 80 bytes: GC2_ARAM_DMA_To_MRAM(unsigned long, unsigned char *, unsigned long)
extern "C" void DCInvalidateRange(char *, long);
void GC2_ARAM_DMA(unsigned long, unsigned char *, unsigned long, unsigned long);
void GC2_ARAM_DMA_To_MRAM(unsigned long a1, unsigned char *a2, unsigned long a3) {
    DCInvalidateRange((char *)a2, a3);
    GC2_ARAM_DMA(a1, a2, a3, 1);
}
