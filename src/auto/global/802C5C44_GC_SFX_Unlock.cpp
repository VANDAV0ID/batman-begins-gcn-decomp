// @match GC_SFX_Unlock__FP10gc_channel
// 0x802C5C44, 12 bytes: GC_SFX_Unlock(gc_channel *)
struct gc_channel;
struct gc_channel {
    char pad_0[0x5];
    unsigned char m_5;
};
void GC_SFX_Unlock(gc_channel *a1) {
    a1->m_5 = 0;
}
