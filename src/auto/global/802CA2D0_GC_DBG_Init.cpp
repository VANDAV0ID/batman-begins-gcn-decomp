// @match GC_DBG_Init__Fv
// 0x802CA2D0, 276 bytes: GC_DBG_Init(void)
enum gc_txp_alignment { gc_txp_alignment_0 };
struct gc_txp_attributes;
enum gc_txp_style { gc_txp_style_0 };
enum gc_txp_type { gc_txp_type_0 };
extern "C" unsigned long GC_DBG_MAX_LINES;
void GC_TxP_Set_Attributes(gc_txp_attributes *, unsigned long, unsigned long, float, float, float, float, gc_txp_alignment, gc_txp_type, gc_txp_style, unsigned long, unsigned long);
extern "C" unsigned char lbl_803FBBB8;
long MyOSAlloc(unsigned long, char *);
extern "C" unsigned long Dbg_Buffer;
void GC_DBG(unsigned long, char *, ...);
long Mem24MB(void);
extern "C" char Debug_Attrib[];
extern "C" char lbl_803446E8[];
void GC_DBG_Init(void) {
    long v1;
    if (lbl_803FBBB8) {
        return;
    }
    v1 = 1;
    if (Mem24MB()) {
        v1 = 0;
        GC_DBG_MAX_LINES = 128;
    }
    GC_TxP_Set_Attributes((gc_txp_attributes *)Debug_Attrib, 0x80FFFF, 255, 1.0f, 1.0f, 0.0f, 0.0f, (gc_txp_alignment)0, (gc_txp_type)v1, (gc_txp_style)0, 0, 0);
    lbl_803FBBB8 = 1;
    Dbg_Buffer = MyOSAlloc(GC_DBG_MAX_LINES * 40, lbl_803446E8);
    GC_DBG(2, "-");
    GC_DBG(2, "-");
    GC_DBG(2, "-");
    GC_DBG(2, "-");
    GC_DBG(2, "Alloc:%dKB Debug Text(< in release)", (unsigned long)(GC_DBG_MAX_LINES * 40) >> 10);
}
