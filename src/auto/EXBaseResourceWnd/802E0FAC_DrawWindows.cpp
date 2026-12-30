// @match DrawWindows__17EXBaseResourceWnd
// 0x802E0FAC, 32 bytes: EXBaseResourceWnd::DrawWindows(void)
struct EXBaseResourceWnd;
struct EXInfoTreeWnd;
struct EXBaseResourceWnd {
    void DrawWindows(void);
};
struct EXInfoTreeWnd {
    void Draw(void);
};
void EXBaseResourceWnd::DrawWindows(void) {
    ((EXInfoTreeWnd *)this)->Draw();
}
