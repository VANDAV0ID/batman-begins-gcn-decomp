// @match GC_Select_Language__Fv
// 0x802BAC9C, 68 bytes: GC_Select_Language(void)
void GC_Set_Language_List(void);
extern "C" unsigned char GC_Languages_Count;
extern "C" unsigned long GC_Languages_List;
long Display_Languages(void);
void GC_Select_Language(void) {
    GC_Set_Language_List();
    if (GC_Languages_Count == 1) {
        return;
    }
    if ((GC_Languages_List & -64) == 0) {
        return;
    }
    do {
    } while (Display_Languages() == 0);
}
