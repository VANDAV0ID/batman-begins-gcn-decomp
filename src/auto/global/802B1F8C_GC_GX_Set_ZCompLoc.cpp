// @match GC_GX_Set_ZCompLoc__F8gx_zcomp
// 0x802B1F8C, 56 bytes: GC_GX_Set_ZCompLoc(gx_zcomp)
enum gx_zcomp { gx_zcomp_0 };
extern "C" unsigned long GX_ZCompLoc;
extern "C" void GXSetZCompLoc(long);
void GC_GX_Set_ZCompLoc(gx_zcomp a1) {
    if (a1 == GX_ZCompLoc) {
        return;
    }
    GX_ZCompLoc = a1;
    GXSetZCompLoc(a1 == 0);
}
