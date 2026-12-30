// @match Game_DialogVisible__21XBatmanMemcardManager
// 0x8009FF94, 108 bytes: XBatmanMemcardManager::Game_DialogVisible(void)
struct XBatmanMemCardDlg;
struct XBatmanMemcardManager;
struct XMemcardManager;
struct XBatmanMemCardDlg {
    static unsigned long m_pCurrentDialogWnd;
    static char classXBatmanMemCardDlg[];
};
struct XBatmanMemcardManager_base {
    char pad_0[0x8914];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long Game_GetDialogRuntimeClass(void);
};
struct XBatmanMemcardManager : XBatmanMemcardManager_base {
    long Game_DialogVisible(void);
};
struct XMemcardManager {
    long Game_DialogVisible(void);
};
long XBatmanMemcardManager::Game_DialogVisible(void) {
    if ((long)Game_GetDialogRuntimeClass() != (long)XBatmanMemCardDlg::classXBatmanMemCardDlg) {
        return ((XMemcardManager *)this)->Game_DialogVisible();
    }
    if (XBatmanMemCardDlg::m_pCurrentDialogWnd) {
        return 1;
    }
    return 0;
}
