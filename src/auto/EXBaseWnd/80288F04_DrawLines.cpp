// @match DrawLines__9EXBaseWndUlP10EXPrimVert
// 0x80288F04, 4 bytes: EXBaseWnd::DrawLines(unsigned long, EXPrimVert *)
struct EXBaseWnd;
struct EXPrimVert;
struct EXBaseWnd {
    void DrawLines(unsigned long, EXPrimVert *);
};
void EXBaseWnd::DrawLines(unsigned long a1, EXPrimVert *a2) {
}
