// @match psiStreamSetVolume__Fll
// 0x8028EAC4, 176 bytes: psiStreamSetVolume(long, long)
struct S_h_a1;
struct gc_channel;
struct S_h_a1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8[1];
};
void Voice_Set_Volume(gc_channel *, float);
void psiStreamSetVolume(long a1, long a2) {
    unsigned char v1;
    gc_channel *v2;
    if (a1 == -1) {
        return;
    }
    v1 = 0;
    while (v1 < ((S_h_a1 *)a1)->m_0) {
        v2 = (gc_channel *)((S_h_a1 *)a1)->m_8[v1];
        if ((long)v2 != -1) {
            Voice_Set_Volume(v2, (float)(double)a2 * 0.01f);
        }
        v1 = (unsigned char)(v1 + 1);
    }
}
