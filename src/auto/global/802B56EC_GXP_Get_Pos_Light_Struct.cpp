// @match GXP_Get_Pos_Light_Struct__Fv
// 0x802B56EC, 104 bytes: GXP_Get_Pos_Light_Struct(void)
extern "C" unsigned short GXP_Current_Pos_Light_Count;
void GC_DBG(unsigned long, char *, ...);
extern "C" char GXP_Current_Pos_Light;
unsigned long GXP_Get_Pos_Light_Struct(void) {
    unsigned short v1;
    unsigned long v2;
    unsigned long *v3;
    v1 = GXP_Current_Pos_Light_Count;
    v2 = 0;
    if (v1 <= 510) {
        v3 = (unsigned long *)(char *)&GXP_Current_Pos_Light;
        v2 = *(unsigned long *)(char *)v3;
        GXP_Current_Pos_Light_Count = v1 + 1;
        *(unsigned long *)(char *)v3 = v2 + 36;
    } else {
        GC_DBG(2, "MAX POS LIGHTS");
    }
    return v2;
}
