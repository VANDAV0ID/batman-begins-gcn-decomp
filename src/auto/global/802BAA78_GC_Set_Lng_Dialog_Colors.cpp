// @match GC_Set_Lng_Dialog_Colors__Fv
// 0x802BAA78, 160 bytes: GC_Set_Lng_Dialog_Colors(void)
enum gc_txp_alignment { gc_txp_alignment_0 };
struct gc_txp_attributes;
enum gc_txp_style { gc_txp_style_0 };
enum gc_txp_type { gc_txp_type_0 };
void GC_TxP_Set_Attributes(gc_txp_attributes *, unsigned long, unsigned long, float, float, float, float, gc_txp_alignment, gc_txp_type, gc_txp_style, unsigned long, unsigned long);
extern "C" char lbl_803C9108[];
extern "C" char lbl_803C9134[];
void GC_Set_Lng_Dialog_Colors(void) {
    GC_TxP_Set_Attributes((gc_txp_attributes *)lbl_803C9108, 0xA0A0A0FF, 255, 1.0f, 1.0f, 0.0f, 0.0f, (gc_txp_alignment)2, (gc_txp_type)1, (gc_txp_style)0, -256, 0);
    GC_TxP_Set_Attributes((gc_txp_attributes *)lbl_803C9134, -1, 255, 1.0f, 1.0f, 0.0f, 0.0f, (gc_txp_alignment)2, (gc_txp_type)1, (gc_txp_style)0, -256, 0);
}
