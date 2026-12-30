// @match GetNumSprites__C14EXWidgetWindow
// 0x802873FC, 8 bytes: EXWidgetWindow::GetNumSprites(void) const
struct EXWidgetWindow;
struct EXWidgetWindow {
    long GetNumSprites(void) const;
};
long EXWidgetWindow::GetNumSprites(void) const {
    return 10;
}
