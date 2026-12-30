// @match GC_DVD_Get_GameMemCTitle__Fv
// 0x802ACC30, 36 bytes: GC_DVD_Get_GameMemCTitle(void)
void GC_DVD_Get_GameString(unsigned char);
void GC_DVD_Get_GameMemCTitle(void) {
    GC_DVD_Get_GameString(1);
}
