// @match NPRender_Set_Vtx_Format__9gc_npatchUc
// 0x802BD548, 120 bytes: gc_npatch::NPRender_Set_Vtx_Format(unsigned char)
struct gc_npatch;
enum gx_currvtxdesc { gx_currvtxdesc_0 };
enum gx_vtxfmt { gx_vtxfmt_0 };
struct gc_npatch {
    void NPRender_Set_Vtx_Format(unsigned char);
};
void GC_GX_Set_CurrVtxDesc(gx_currvtxdesc);
extern "C" void GXClearVtxDesc(void);
extern "C" void GXSetVtxDesc(long, long);
void GC_GX_Set_VtxFmt(gx_vtxfmt, unsigned char, signed char, signed char);
void gc_npatch::NPRender_Set_Vtx_Format(unsigned char a1) {
    GC_GX_Set_CurrVtxDesc((gx_currvtxdesc)12);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 2);
    GXSetVtxDesc(10, 2);
    GXSetVtxDesc(11, 2);
    GXSetVtxDesc(13, 2);
    GC_GX_Set_VtxFmt((gx_vtxfmt)12, 0, -1, (signed char)a1);
}
