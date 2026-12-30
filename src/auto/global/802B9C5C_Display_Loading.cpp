// @match Display_Loading__Fv
// 0x802B9C5C, 132 bytes: Display_Loading(void)
struct gc_jap_font;
struct gc_jap_font {
    enum gp_jap_str_enum { gp_jap_str_enum_0 };
    void Set_Current_Jap_String(gc_jap_font::gp_jap_str_enum);
    long m_0[4];
};
void Get_DVD_Str(char *, char *, unsigned char, unsigned char);
extern "C" gc_jap_font GC_Jap_Font;
void GC_DVD_Display_Error_Msg(char *);
void GC_Generic_Loop(char *);
extern "C" char GC_Language;
void Display_Loading(void) {
    char l8[128];
    unsigned char v1;
    v1 = 0;
    do {
        Get_DVD_Str(l8, "YO", *(unsigned char *)((char *)&GC_Language + 3), 7);
        if (*(unsigned char *)((char *)&GC_Jap_Font + 0)) {
            GC_Jap_Font.Set_Current_Jap_String((gc_jap_font::gp_jap_str_enum)7);
        } else {
            GC_DVD_Display_Error_Msg(l8);
        }
        GC_Generic_Loop(0);
        v1 = (unsigned char)(v1 + 1);
    } while (v1 <= 59);
}
