// @match Update__15ExtraRaceHUDWnd
// 0x80128910, 8 bytes: ExtraRaceHUDWnd::Update(void)
struct ExtraRaceHUDWnd;
struct ExtraRaceHUDWnd {
    long Update(void);
};
long ExtraRaceHUDWnd::Update(void) {
    return 1;
}
