// @match GC2_ARAM_DMA_Has_Completed__Fv
// 0x802A9A5C, 40 bytes: GC2_ARAM_DMA_Has_Completed(void)
extern "C" long ARGetDMAStatus(void);
signed char GC2_ARAM_DMA_Has_Completed(void) {
    long v1;
    v1 = ARGetDMAStatus();
    return v1 == 0;
}
