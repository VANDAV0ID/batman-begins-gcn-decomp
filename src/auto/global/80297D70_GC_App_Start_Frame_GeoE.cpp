// @match GC_App_Start_Frame_GeoE__Fv
// 0x80297D70, 48 bytes: GC_App_Start_Frame_GeoE(void)
struct cl_strips_count;
struct cl_strips_count {
    void Display_Strip_Info(void);
};
extern "C" unsigned long GC_Strips_Count[];
void GC_App_Start_Frame_GeoE(void) {
    GC_Strips_Count[0] = 0;
    ((cl_strips_count *)(char *)GC_Strips_Count)->Display_Strip_Info();
}
