// @match DestroyDialogWnd__21XBatmanMemcardManager
// 0x800A007C, 68 bytes: XBatmanMemcardManager::DestroyDialogWnd(void)
struct S_v1;
struct XBatmanMemCardDlg;
struct XBatmanMemcardManager;
struct S_v1_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XBatmanMemCardDlg {
    static unsigned long m_pCurrentDialogWnd;
};
struct XBatmanMemcardManager {
    static void DestroyDialogWnd(void);
};
void XBatmanMemcardManager::DestroyDialogWnd(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XBatmanMemCardDlg::m_pCurrentDialogWnd;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    XBatmanMemCardDlg::m_pCurrentDialogWnd = 0;
}
