// @match Close__6EXMenu
// 0x8024188C, 128 bytes: EXMenu::Close(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXMenu;
struct EXMenuWnd;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelWnd(EXWnd *);
};
struct EXBaseWnd {
    void DelChild(EXWnd *);
};
struct EXMenu {
    void Close(void);
    unsigned char m_0;
    char pad_1[0xB];
    EXBaseWnd *m_C;
    EXWnd *m_10;
    char pad_14[0x2];
    unsigned char m_16;
};
struct EXMenuWnd {
    void CloseSubMenu(void);
};
void EXMenu::Close(void) {
    EXMenuWnd *v1;
    v1 = (EXMenuWnd *)m_10;
    if (v1 == 0) {
        return;
    }
    if (m_16) {
        v1->CloseSubMenu();
        return;
    }
    if (m_0) {
        v1->CloseSubMenu();
        m_C->DelChild(m_10);
    } else {
        v1->CloseSubMenu();
        EXBaseDisplay::m_pDisplay->DelWnd(m_10);
    }
    m_10 = 0;
}
