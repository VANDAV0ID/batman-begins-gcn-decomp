// @match psiStreamStop__Fl
// 0x8028EC18, 112 bytes: psiStreamStop(long)
struct S_h_a1;
struct gc_channel;
struct S_h_a1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8[1];
};
void GC_SFX_Stop(gc_channel *);
void Voice_Reset_Current_Address(gc_channel *);
void psiStreamStop(long a1) {
    unsigned char v1;
    gc_channel *v2;
    if (a1 == -1) {
        return;
    }
    v1 = 0;
    while (v1 < ((S_h_a1 *)a1)->m_0) {
        v2 = (gc_channel *)((S_h_a1 *)a1)->m_8[v1];
        GC_SFX_Stop(v2);
        Voice_Reset_Current_Address(v2);
        v1 = (unsigned char)(v1 + 1);
    }
}
