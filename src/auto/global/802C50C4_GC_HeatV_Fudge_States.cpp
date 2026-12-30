// @match GC_HeatV_Fudge_States__Fv
// 0x802C50C4, 56 bytes: GC_HeatV_Fudge_States(void)
enum gx_texcoord { gx_texcoord_0 };
void GC_GX_Set_Texture_Coord(gx_texcoord, unsigned char, unsigned long, float (*)[3], bool);
extern "C" char Heat_EnvMap_Mtx[];
void GC_HeatV_Fudge_States(void) {
    GC_GX_Set_Texture_Coord((gx_texcoord)1, 0, 30, (float (*)[3])Heat_EnvMap_Mtx, 1);
}
