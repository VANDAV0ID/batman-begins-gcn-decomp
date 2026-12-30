// @match GC_GXP_Set_Viewport__FP12gxp_viewport
// 0x802B7124, 60 bytes: GC_GXP_Set_Viewport(gxp_viewport *)
struct gxp_viewport;
struct gxp_viewport {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
void GC_GX_Set_Viewport(float, float, float, float, long, bool);
void GC_GXP_Set_Viewport(gxp_viewport *a1) {
    GC_GX_Set_Viewport(a1->m_0, a1->m_4, a1->m_8, a1->m_C, -1, 0);
}
