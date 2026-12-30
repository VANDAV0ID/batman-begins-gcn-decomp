// @match GC_SFX_Validate_Channel__FP10gc_channel
// 0x802C5C38, 12 bytes: GC_SFX_Validate_Channel(gc_channel *)
struct gc_channel;
struct gc_channel {
    char pad_0[0x4];
    unsigned char m_4;
};
void GC_SFX_Validate_Channel(gc_channel *a1) {
    a1->m_4 = 0;
}
