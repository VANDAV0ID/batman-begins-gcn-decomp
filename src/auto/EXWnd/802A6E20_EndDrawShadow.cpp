// @match EndDrawShadow__5EXWnd
// 0x802A6E20, 52 bytes: EXWnd::EndDrawShadow(void)
struct EXWnd;
struct EXWnd {
    void EndDrawShadow(void);
};
void GC_GXP_Collect_Shadows(bool, float (*)[3], float (*)[3], void *, void *);
void EXWnd::EndDrawShadow(void) {
    GC_GXP_Collect_Shadows(0, (float (*)[3])0, (float (*)[3])0, 0, 0);
}
