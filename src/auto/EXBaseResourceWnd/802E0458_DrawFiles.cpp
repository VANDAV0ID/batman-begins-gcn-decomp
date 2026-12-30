// @match DrawFiles__17EXBaseResourceWnd
// 0x802E0458, 32 bytes: EXBaseResourceWnd::DrawFiles(void)
struct EXBaseResourceWnd;
struct EXInfoTreeWnd;
struct EXBaseResourceWnd {
    void DrawFiles(void);
};
struct EXInfoTreeWnd {
    void Draw(void);
};
void EXBaseResourceWnd::DrawFiles(void) {
    ((EXInfoTreeWnd *)this)->Draw();
}
