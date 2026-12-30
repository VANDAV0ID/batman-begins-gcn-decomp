// @match GC_ARAM_Push_To__FPvUl
// 0x802A9D1C, 128 bytes: GC_ARAM_Push_To(void *, unsigned long)
void GC_DBG(unsigned long, char *, ...);
extern "C" unsigned long ARAM_Current;
void GC2_ARAM_DMA_To_ARAM(unsigned char *, unsigned long, unsigned long);
void GC2_ARAM_DMA_Wait_Completion(void);
unsigned long GC_ARAM_Push_To(void *a1, unsigned long a2) {
    unsigned long v1;
    unsigned long v2;
    v1 = a2 + 31 & -32;
    if ((unsigned long)(ARAM_Current + v1) > 0x1000000) {
        GC_DBG(2, "\n\n\n ARAM FULL \n\n\n");
    }
    v2 = ARAM_Current;
    GC2_ARAM_DMA_To_ARAM((unsigned char *)a1, v2, v1);
    GC2_ARAM_DMA_Wait_Completion();
    ARAM_Current += v1;
    return v2;
}
