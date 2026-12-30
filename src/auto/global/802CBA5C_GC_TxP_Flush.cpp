// @match GC_TxP_Flush__FPvUl
// 0x802CBA5C, 196 bytes: GC_TxP_Flush(void *, unsigned long)
enum _GXTexFmt { _GXTexFmt_0 };
struct _GXTexObj;
enum _GXTexWrapMode { _GXTexWrapMode_0 };
struct gc_jap_font;
struct gc_sprite2;
enum gx_tev { gx_tev_0 };
struct gc_jap_font {
    enum gp_jap_str_enum { gp_jap_str_enum_0 };
    void Display_Jap_String(void);
    void Set_Current_Jap_String(gc_jap_font::gp_jap_str_enum);
    long m_0[4];
};
void GC_GX_Setup_2D_Mode(unsigned short, unsigned short, bool);
void GC_GX_Set_TEV(gx_tev, unsigned char);
extern "C" unsigned long GC_Font_Data;
void GC_GX_Load_Texture(unsigned char, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, _GXTexObj *);
extern "C" gc_sprite2 *lbl_803FC7DC;
void MyDCFlushRange(void *, unsigned long);
extern "C" unsigned long lbl_803FBBCC;
void GC_Spr_Display_List_16_16_32(gc_sprite2 *, unsigned long, unsigned char);
extern "C" gc_jap_font GC_Jap_Font;
extern "C" unsigned long lbl_803FBBC8;
extern "C" gc_sprite2 *lbl_803FC7E0;
void GC_TxP_Flush(void *a1, unsigned long a2) {
    GC_GX_Setup_2D_Mode(640, 480, 0);
    GC_GX_Set_TEV((gx_tev)25, 0);
    GC_GX_Load_Texture(0, (void *)GC_Font_Data, 384, 288, (_GXTexFmt)0, (_GXTexWrapMode)0, (_GXTexWrapMode)0, 1, 0);
    MyDCFlushRange((void *)lbl_803FC7DC, a2 * 48);
    GC_Spr_Display_List_16_16_32(lbl_803FC7DC, lbl_803FBBCC, 14);
    GC_Jap_Font.Display_Jap_String();
    GC_Jap_Font.Set_Current_Jap_String((gc_jap_font::gp_jap_str_enum)0);
    lbl_803FBBCC = 0;
    if (a1) {
        lbl_803FC7DC = (gc_sprite2 *)a1;
        lbl_803FBBC8 = a2;
    }
    lbl_803FC7E0 = lbl_803FC7DC;
}
