// @match GC_SFX_Free_All_Channels__Fv
// 0x802C6A04, 68 bytes: GC_SFX_Free_All_Channels(void)
struct S_a1;
struct S_v1;
struct gc_channel;
struct S_a1 {
    long m_0[13];
};
void GC_SFX_Free(gc_channel *);
extern "C" S_a1 lbl_803C9B08[];
void GC_SFX_Free_All_Channels(void) {
    long v3;
    v3 = 0;
    while (v3 < 48) {
        GC_SFX_Free((gc_channel *)(S_v1 *)&lbl_803C9B08[v3]);
        v3 = v3 + 1;
    }
}
