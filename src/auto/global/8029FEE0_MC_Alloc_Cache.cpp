// @match MC_Alloc_Cache__FPUc
// 0x8029FEE0, 116 bytes: MC_Alloc_Cache(unsigned char *)
struct gc_memorycard;
struct gc_memorycard {
    long Buffer_Size(void);
};
extern "C" unsigned long GC_MC_Cached_Buffer;
long MC_Alloc_Buffer(unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" unsigned short lbl_803FBA56;
extern "C" short GC_MC_Cache_Counter;
extern "C" char Slot_A[];
void MC_Alloc_Cache(unsigned char *a1) {
    unsigned long v1;
    v1 = GC_MC_Cached_Buffer;
    if (v1 == 0) {
        v1 = MC_Alloc_Buffer(((gc_memorycard *)Slot_A)->Buffer_Size());
        if (v1 == 0) {
            return;
        }
    }
    memcpy((void *)v1, (const void *)a1, ((gc_memorycard *)Slot_A)->Buffer_Size());
    GC_MC_Cached_Buffer = v1;
    GC_MC_Cache_Counter = lbl_803FBA56;
}
