// @match GC_Ticks_Reset__Fv
// 0x802C13A0, 92 bytes: GC_Ticks_Reset(void)
struct cl_gc_ticks_var;
struct cl_gc_ticks_var {
    void Reset_Vars(void);
};
extern "C" unsigned short GC_Ticks_Vars_Count;
extern "C" char GC_Ticks_Vars[];
void GC_Ticks_Reset(void) {
    unsigned short v1;
    v1 = 0;
    if (v1 >= GC_Ticks_Vars_Count) {
        return;
    }
    do {
        ((cl_gc_ticks_var *)((unsigned long *)GC_Ticks_Vars)[v1])->Reset_Vars();
        v1 = (unsigned short)(v1 + 1);
    } while (v1 < GC_Ticks_Vars_Count);
}
