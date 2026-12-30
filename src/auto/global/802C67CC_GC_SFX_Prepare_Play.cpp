// @match GC_SFX_Prepare_Play__FP6gc_splff10gc_ch_type
// 0x802C67CC, 32 bytes: GC_SFX_Prepare_Play(gc_spl *, float, float, gc_ch_type)
enum gc_ch_type { gc_ch_type_0 };
struct gc_spl;
void IntGC_SFX_Prepare_Play(gc_spl *, float, float, gc_ch_type);
void GC_SFX_Prepare_Play(gc_spl *a1, float a2, float a3, gc_ch_type a4) {
    IntGC_SFX_Prepare_Play(a1, a2, a3, (gc_ch_type)a4);
}
