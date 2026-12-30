// @match GC_GX_Get_Current_XFB__Fv
// 0x802B4790, 24 bytes: GC_GX_Get_Current_XFB(void)
extern "C" unsigned char Current_XFB;
extern "C" char XFBs[];
unsigned long GC_GX_Get_Current_XFB(void) {
    return ((unsigned long *)XFBs)[Current_XFB];
}
