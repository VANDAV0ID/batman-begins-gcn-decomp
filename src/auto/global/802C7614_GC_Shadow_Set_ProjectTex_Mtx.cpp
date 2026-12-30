// @match GC_Shadow_Set_ProjectTex_Mtx__Fffff
// 0x802C7614, 64 bytes: GC_Shadow_Set_ProjectTex_Mtx(float, float, float, float)
enum gc_aspect { gc_aspect_0 };
enum gx_proj_type { gx_proj_type_0 };
extern "C" float GC_Shadow_Precision_Scale;
void GC_GX_Set_Projection_Mtx(gx_proj_type, float, float, float, float, float, float, gc_aspect);
void GC_Shadow_Set_ProjectTex_Mtx(float a1, float a2, float a3, float a4) {
    GC_GX_Set_Projection_Mtx((gx_proj_type)0, a1, a2, -1.0f, -1.0f, a3 / GC_Shadow_Precision_Scale, a4, (gc_aspect)1);
}
