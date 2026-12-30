// @match GC_GX_Set_Culling__F10gx_culling
// 0x802B21E8, 112 bytes: GC_GX_Set_Culling(gx_culling)
enum gx_culling { gx_culling_0 };
extern "C" unsigned long GX_Culling;
extern "C" void GXSetCullMode(long);
void GC_GX_Set_Culling(gx_culling a1) {
    if (a1 == GX_Culling) {
        return;
    }
    GX_Culling = a1;
    if (a1 != 1) {
        if (a1 <= 1) {
            if (a1 == 0) {
                goto L7;
            }
            return;
        }
        if (a1 == 2) {
            goto L9;
        }
        return;
L7:;
        GXSetCullMode(0);
        return;
    }
    GXSetCullMode(2);
    return;
L9:;
    GXSetCullMode(1);
}
