// @match Set_Current_Jap_String__11gc_jap_fontQ211gc_jap_font15gp_jap_str_enum
// 0x802CCA60, 8 bytes: gc_jap_font::Set_Current_Jap_String(gc_jap_font::gp_jap_str_enum)
struct gc_jap_font;
struct gc_jap_font {
    enum gp_jap_str_enum { gp_jap_str_enum_0 };
    void Set_Current_Jap_String(gc_jap_font::gp_jap_str_enum);
    char pad_0[0x8];
    unsigned long m_8;
};
void gc_jap_font::Set_Current_Jap_String(gc_jap_font::gp_jap_str_enum a1) {
    m_8 = a1;
}
