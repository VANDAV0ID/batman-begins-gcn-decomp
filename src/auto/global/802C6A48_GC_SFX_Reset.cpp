// @match GC_SFX_Reset__Ff
// 0x802C6A48, 180 bytes: GC_SFX_Reset(float)
struct S_g_3C9B08;
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0x10];
    float m_14;
};
extern "C" float GC_Reset_Volume;
extern "C" S_g_3C9B08 lbl_803C9B08;
void Voice_Set_Volume(gc_channel *, float);
extern "C" unsigned char lbl_803FBB61;
long GC_SFX_Free_All_Channels(void);
extern "C" long MIXQuit(long);
extern "C" void AXQuit(long);
extern "C" unsigned char PCM_Init_Flag;
void GC_SFX_Reset(float a1) {
    float v1;
    long v4;
    v1 = GC_Reset_Volume - a1;
    GC_Reset_Volume = v1;
    if (v1 < 0.0f) {
        GC_Reset_Volume = 0.0f;
    }
    if (PCM_Init_Flag == 0) {
        return;
    }
    v4 = 0;
    while (v4 < 48) {
        if (((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52))->m_0) {
            Voice_Set_Volume((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52), ((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52))->m_14);
        }
        v4 = v4 + 1;
    }
    if (GC_Reset_Volume != 0.0f) {
        return;
    }
    if (lbl_803FBB61 == 0) {
        return;
    }
    lbl_803FBB61 = 1;
    AXQuit(MIXQuit(GC_SFX_Free_All_Channels()));
}
