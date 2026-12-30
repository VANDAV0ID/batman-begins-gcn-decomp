// @match GC_GX_Flush_After_Compact__Fv
// 0x802B55B0, 48 bytes: GC_GX_Flush_After_Compact(void)
void GC_GX_Wait_Draw_Complete(void);
extern "C" void VIWaitForRetrace(void);
extern "C" void GXInvalidateVtxCache(void);
extern "C" void GXInvalidateTexAll(void);
void GC_GX_Reset_RenderStates(void);
void GC_GX_Flush_After_Compact(void) {
    GC_GX_Wait_Draw_Complete();
    VIWaitForRetrace();
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    GC_GX_Reset_RenderStates();
}
