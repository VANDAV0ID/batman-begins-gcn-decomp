// @match GC_DVD_Get_GameMemCComment__Fv
// 0x802ACC54, 36 bytes: GC_DVD_Get_GameMemCComment(void)
void GC_DVD_Get_GameString(unsigned char);
void GC_DVD_Get_GameMemCComment(void) {
    GC_DVD_Get_GameString(2);
}
