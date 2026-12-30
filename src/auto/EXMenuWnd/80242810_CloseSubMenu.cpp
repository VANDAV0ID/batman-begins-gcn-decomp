// @match CloseSubMenu__9EXMenuWnd
// 0x80242810, 64 bytes: EXMenuWnd::CloseSubMenu(void)
struct EXMenu;
struct EXMenuWnd;
struct EXMenu {
    void Close(void);
};
struct EXMenuWnd {
    void CloseSubMenu(void);
    char pad_0[0x1C8];
    unsigned long m_1C8;
};
void EXMenuWnd::CloseSubMenu(void) {
    EXMenu *v1;
    v1 = (EXMenu *)m_1C8;
    if (v1) {
        v1->Close();
    }
    m_1C8 = 0;
}
