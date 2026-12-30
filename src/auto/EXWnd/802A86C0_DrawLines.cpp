// @match DrawLines__5EXWndUlP10EXPrimVert
// 0x802A86C0, 52 bytes: EXWnd::DrawLines(unsigned long, EXPrimVert *)
struct EXPrimVert;
struct EXWnd;
struct EXWnd {
    void DrawLines(unsigned long, EXPrimVert *);
};
void GC_DBG(unsigned long, char *, ...);
void EXWnd::DrawLines(unsigned long a1, EXPrimVert *a2) {
    GC_DBG(2, "Draw Lines:%d", a1 >> 1);
}
