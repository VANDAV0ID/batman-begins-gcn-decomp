// @match GC_DVD_Get_GameName__Fv
// 0x802ACC0C, 36 bytes: GC_DVD_Get_GameName(void)
void GC_DVD_Get_GameString(unsigned char);
void GC_DVD_Get_GameName(void) {
    GC_DVD_Get_GameString(0);
}
