// @match Game_GetDialogRuntimeClass__15XMemcardManager
// 0x800A1EB0, 12 bytes: XMemcardManager::Game_GetDialogRuntimeClass(void)
struct EXMemCardDlg;
struct XMemcardManager;
struct EXMemCardDlg {
    static char classEXMemCardDlg[];
};
struct XMemcardManager {
    char *Game_GetDialogRuntimeClass(void);
};
char *XMemcardManager::Game_GetDialogRuntimeClass(void) {
    return EXMemCardDlg::classEXMemCardDlg;
}
