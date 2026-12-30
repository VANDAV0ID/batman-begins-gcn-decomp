// @match MC_Kill_Cache__Fv
// 0x8029FF54, 72 bytes: MC_Kill_Cache(void)
extern "C" unsigned long GC_MC_Cached_Buffer;
void EXFree(void *);
void GC_DBG(unsigned long, char *, ...);
void MC_Kill_Cache(void) {
    unsigned long v1;
    v1 = GC_MC_Cached_Buffer;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    GC_MC_Cached_Buffer = 0;
    GC_DBG(2, "MC KILL CACHE");
}
