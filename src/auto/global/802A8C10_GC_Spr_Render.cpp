// @match GC_Spr_Render__FP10gxp_entity
// 0x802A8C10, 276 bytes: GC_Spr_Render(gxp_entity *)
struct S_v3;
enum _GXTexFmt { _GXTexFmt_0 };
struct _GXTexObj;
enum _GXTexWrapMode { _GXTexWrapMode_0 };
struct gc_sprite3;
enum gx_blender { gx_blender_0 };
struct gxp_entity;
struct S_v3 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned long m_4;
    unsigned long m_8;
};
struct _GXTexObj_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
};
struct _GXTexObj : _GXTexObj_base {
};
struct gxp_entity {
    char pad_0[0x14];
    unsigned long m_14;
    gc_sprite3 *m_18;
    char pad_1C[0x14];
    unsigned long m_30;
    unsigned long m_34;
    unsigned long m_38;
};
void GC_GX_Set_Material_Color(unsigned char, unsigned long);
void GC_GX_Load_Texture(unsigned char, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, _GXTexObj *);
void GC_GX_Set_Blender(gx_blender);
extern "C" unsigned long GC_DebugFont_Ptr;
extern "C" unsigned long GC_DebugFontTPL_Ptr;
void GC_Spr_Display_List_16_16_32(gc_sprite3 *, unsigned long);
extern "C" char White_Texture8x8[];
void GC_Spr_Render(gxp_entity *a1) {
    _GXTexObj *v1;
    unsigned long v2;
    S_v3 *v3;
    GC_GX_Set_Material_Color(0, a1->m_38);
    v1 = (_GXTexObj *)a1->m_14;
    if (v1 == 0) {
        GC_GX_Load_Texture(0, (void *)White_Texture8x8, 8, 8, (_GXTexFmt)4, (_GXTexWrapMode)0, (_GXTexWrapMode)0, 0, v1);
    }
    v2 = a1->m_30;
    if ((v2 & 4096)) {
        GC_GX_Set_Blender((gx_blender)1);
    } else {
        if ((v2 & 2048)) {
            GC_GX_Set_Blender((gx_blender)3);
        } else {
            GC_GX_Set_Blender((gx_blender)2);
        }
    }
    if ((long)v1 == 1) {
        v3 = (S_v3 *)GC_DebugFont_Ptr;
        GC_GX_Load_Texture(0, (void *)(v3->m_8 + GC_DebugFontTPL_Ptr), v3->m_2, v3->m_0, (_GXTexFmt)v3->m_4, (_GXTexWrapMode)0, (_GXTexWrapMode)0, 0, 0);
        GC_GX_Set_Material_Color(0, -1);
    } else {
        if (v1) {
            v1->vf_014();
        }
    }
    GC_Spr_Display_List_16_16_32(a1->m_18, a1->m_34);
}
