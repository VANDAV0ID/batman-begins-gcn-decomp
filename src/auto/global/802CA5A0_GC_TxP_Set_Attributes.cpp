// @match GC_TxP_Set_Attributes__FP17gc_txp_attributesUlUlffff16gc_txp_alignment11gc_txp_type12gc_txp_styleUlUl
// 0x802CA5A0, 204 bytes: GC_TxP_Set_Attributes(gc_txp_attributes *, unsigned long, unsigned long, float, float, float, float, gc_txp_alignment, gc_txp_type, gc_txp_style, unsigned long, unsigned long)
enum gc_txp_alignment { gc_txp_alignment_0 };
struct gc_txp_attributes;
enum gc_txp_style { gc_txp_style_0 };
enum gc_txp_type { gc_txp_type_0 };
void GC_TxP_Set_FB_Colors(gc_txp_attributes *, unsigned long, unsigned long);
void GC_TxP_Set_Size(gc_txp_attributes *, float, float);
void GC_TxP_Set_Baseline_Offset(gc_txp_attributes *, float);
void GC_TxP_Set_SpacingY(gc_txp_attributes *, float);
void GC_TxP_Set_Alignment(gc_txp_attributes *, gc_txp_alignment);
void GC_TxP_Set_Type(gc_txp_attributes *, gc_txp_type);
void GC_TxP_Set_Style(gc_txp_attributes *, gc_txp_style);
void GC_TxP_Set_FB_Box_Colors(gc_txp_attributes *, unsigned long, unsigned long);
void GC_TxP_Set_Attributes(gc_txp_attributes *a1, unsigned long a2, unsigned long a3, float a4, float a5, float a6, float a7, gc_txp_alignment a8, gc_txp_type a9, gc_txp_style a10, unsigned long a11, unsigned long a12) {
    GC_TxP_Set_FB_Colors(a1, a2, a3);
    GC_TxP_Set_Size(a1, a4, a5);
    GC_TxP_Set_Baseline_Offset(a1, a6);
    GC_TxP_Set_SpacingY(a1, a7);
    GC_TxP_Set_Alignment(a1, (gc_txp_alignment)a8);
    GC_TxP_Set_Type(a1, (gc_txp_type)a9);
    GC_TxP_Set_Style(a1, (gc_txp_style)a10);
    GC_TxP_Set_FB_Box_Colors(a1, a11, a12);
}
