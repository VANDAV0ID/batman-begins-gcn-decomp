// @match GC_Reset__Fv
// 0x802C5370, 332 bytes: GC_Reset(void)
struct gc_memorycard;
struct gc_memorycard {
    long Accessing(void);
    long m_0[4];
};
extern "C" float GC_Contrast;
extern "C" float Reset_Contrast;
extern "C" float HVQM_Volume;
extern "C" float HVQM_Dup_Volume;
void GC_SFX_Reset(float);
void GC_Pad_Recalibrate_All(void);
void GC_Pad_Rumble_Stop_All(void);
extern "C" unsigned char GC_Pad_Stop_Rumble_Reset;
void GC_GX_Wait_Draw_Complete(void);
void GC_VM_Console_Reset_Switch_PAL50(void);
extern "C" long VISetBlack(long);
extern "C" long VIFlush(long);
extern "C" long VIWaitForRetrace(long);
extern "C" long OSGetResetCode(long);
extern "C" void OSResetSystem(long, long, long);
extern "C" unsigned char Reset_Not_Allowed;
extern "C" unsigned char Reset_Init_Sequence;
extern "C" unsigned char Pad_Reset;
extern "C" unsigned char GC_Go_to_IPL;
extern "C" gc_memorycard Slot_A;
void GC_Reset(void) {
    float v1;
    float v2;
    long v3;
    if (Reset_Not_Allowed) {
        return;
    }
    if ((Reset_Init_Sequence == 0 && Pad_Reset == 0) && GC_Go_to_IPL == 0) {
        Reset_Contrast = GC_Contrast;
        HVQM_Dup_Volume = HVQM_Volume;
        return;
    }
    if (Slot_A.Accessing()) {
        return;
    }
    v1 = Reset_Contrast - 0.016666668f;
    Reset_Contrast = v1;
    if (v1 < 0.0f) {
        Reset_Contrast = 0.0f;
    }
    GC_Contrast = Reset_Contrast;
    GC_SFX_Reset(0.016666668f);
    v2 = HVQM_Dup_Volume - 0.016666668f;
    HVQM_Dup_Volume = v2;
    if (v2 < 0.0f) {
        HVQM_Dup_Volume = 0.0f;
    }
    HVQM_Volume = HVQM_Dup_Volume;
    GC_Pad_Recalibrate_All();
    GC_Pad_Rumble_Stop_All();
    GC_Pad_Stop_Rumble_Reset = 1;
    if (Reset_Contrast > 0.0f) {
        return;
    }
    GC_GX_Wait_Draw_Complete();
    GC_VM_Console_Reset_Switch_PAL50();
    v3 = VIWaitForRetrace(VIWaitForRetrace(VIFlush(VISetBlack(1))));
    if (GC_Go_to_IPL) {
        OSResetSystem(1, OSGetResetCode(v3), 1);
        return;
    }
    OSResetSystem(0, 0xBABEBABE, 0);
}
