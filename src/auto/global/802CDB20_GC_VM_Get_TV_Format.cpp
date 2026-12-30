// @match GC_VM_Get_TV_Format__Fb
// 0x802CDB20, 356 bytes: GC_VM_Get_TV_Format(bool)
struct S_GC_Display_Current_Settings;
struct S_GC_Display_Current_Settings {
    char pad_0[0xE];
    unsigned char m_E;
};
long GC_Set_Frame_Rate(unsigned char);
extern "C" long VIGetTvFormat(long);
extern "C" void *TV_Mode;
extern "C" unsigned long GC_TV_Type;
extern "C" S_GC_Display_Current_Settings *GC_Display_Current_Settings;
void GC_DBG(unsigned long, char *, ...);
extern "C" void OSPanic(char *, ...);
extern "C" char GXNtsc480IntDf[];
extern "C" char GC_Display_NTSC_Settings[];
extern "C" char GXPal528IntDf[];
extern "C" char GC_Display_Pal_Settings[];
extern "C" char GXMpal480IntDf[];
extern "C" char GXEurgb60Hz480IntDf[];
void GC_VM_Get_TV_Format(bool a1) {
    long v1;
    v1 = VIGetTvFormat(GC_Set_Frame_Rate(60));
    switch ((unsigned long)v1) {
    case 0:
        TV_Mode = (void *)GXNtsc480IntDf;
        GC_TV_Type = 0;
        GC_Display_Current_Settings = (S_GC_Display_Current_Settings *)GC_Display_NTSC_Settings;
        GC_DBG(2, "NTSC\n");
        break;
    case 1:
        GC_TV_Type = v1;
        TV_Mode = (void *)GXPal528IntDf;
        GC_Display_Current_Settings = (S_GC_Display_Current_Settings *)GC_Display_Pal_Settings;
        GC_DBG(2, "PAL\n");
        GC_Set_Frame_Rate(50);
        break;
    case 2:
        GC_TV_Type = v1;
        TV_Mode = (void *)GXMpal480IntDf;
        GC_Display_Current_Settings = (S_GC_Display_Current_Settings *)GC_Display_NTSC_Settings;
        GC_DBG(2, "MPAL\n");
        break;
    case 5:
        TV_Mode = (void *)GXEurgb60Hz480IntDf;
        GC_TV_Type = 3;
        GC_Display_Current_Settings = (S_GC_Display_Current_Settings *)GC_Display_Pal_Settings;
        GC_DBG(2, "PAL60\n");
    default:
        OSPanic((char *)"x:/EngineX/Gc/GC_Common/GC_VideoMode.cpp", 669, (char *)"DEMOInit: invalid TV format\n");
    }
    if (a1) {
        return;
    }
    GC_Display_Current_Settings->m_E = 1;
}
