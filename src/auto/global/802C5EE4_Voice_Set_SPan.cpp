// @match Voice_Set_SPan__FP10gc_channelf
// 0x802C5EE4, 52 bytes: Voice_Set_SPan(gc_channel *, float)
struct gc_channel;
struct gc_channel {
    char pad_0[0x10];
    unsigned char m_10;
};
void Voice_Set_SPan_Force(gc_channel *, float);
void Voice_Set_SPan(gc_channel *a1, float a2) {
    if (a1 == 0) {
        return;
    }
    if (a1->m_10 == 0) {
        return;
    }
    Voice_Set_SPan_Force(a1, a2);
}
