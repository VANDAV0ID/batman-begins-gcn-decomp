// @match Allocate_SpecialFX_Buf__Fv
// 0x802980CC, 176 bytes: Allocate_SpecialFX_Buf(void)
struct EXMemHeap;
struct EXMemHeap {
    void _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
long GC_DOF_Get_Buffer_Size(bool);
extern "C" unsigned long pGC_SpecialFX_Buf;
extern "C" void DCInvalidateRange(long, long);
void GC_DBG(unsigned long, char *, ...);
void EXAllocSetTime(void *, unsigned short, unsigned short);
extern "C" char _SystemHeapList[];
void Allocate_SpecialFX_Buf(void) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    v1 = GC_DOF_Get_Buffer_Size(1);
    v2 = pGC_SpecialFX_Buf;
    if (v2 == 0) {
        ((EXMemHeap *)*(unsigned long *)(_SystemHeapList + 4))->_EXCacheDel(v1, 5, 0, (void **)(char *)&pGC_SpecialFX_Buf, 1);
        v3 = pGC_SpecialFX_Buf;
        if (v3) {
            DCInvalidateRange(v3, v1);
            GC_DBG(2, "GFX allocated %d", v1);
            return;
        }
        GC_DBG(2, "GFX can't allocate");
        return;
    }
    EXAllocSetTime((void *)v2, 5, 0);
}
