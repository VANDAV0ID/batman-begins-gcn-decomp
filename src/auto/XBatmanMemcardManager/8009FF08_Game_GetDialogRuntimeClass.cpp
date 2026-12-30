// @match Game_GetDialogRuntimeClass__21XBatmanMemcardManager
// 0x8009FF08, 12 bytes: XBatmanMemcardManager::Game_GetDialogRuntimeClass(void)
struct XBatmanMemCardDlg;
struct XBatmanMemcardManager;
struct XBatmanMemCardDlg {
    static char classXBatmanMemCardDlg[];
};
struct XBatmanMemcardManager {
    char *Game_GetDialogRuntimeClass(void);
};
char *XBatmanMemcardManager::Game_GetDialogRuntimeClass(void) {
    return XBatmanMemCardDlg::classXBatmanMemCardDlg;
}
