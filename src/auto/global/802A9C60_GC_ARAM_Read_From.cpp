// @match GC_ARAM_Read_From__FPvT0Ul
// 0x802A9C60, 76 bytes: GC_ARAM_Read_From(void *, void *, unsigned long)
void GC2_ARAM_DMA_To_MRAM(unsigned long, unsigned char *, unsigned long);
void GC2_ARAM_DMA_Wait_Completion(void);
unsigned long GC_ARAM_Read_From(void *a1, void *a2, unsigned long a3) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v4;
    v1 = (long)a2 & 31;
    v2 = a3 + v1;
    v3 = (long)((char *)a2 - v1);
    v4 = v2 + 31 & -32;
    GC2_ARAM_DMA_To_MRAM(v3, (unsigned char *)a1, v4);
    GC2_ARAM_DMA_Wait_Completion();
    return v1;
}
