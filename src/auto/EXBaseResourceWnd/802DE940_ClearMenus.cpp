// @match ClearMenus__17EXBaseResourceWnd
// 0x802DE940, 84 bytes: EXBaseResourceWnd::ClearMenus(void)
struct EXBaseResourceWnd;
struct EXInfoTree;
struct EXMenu;
struct EXStringArray;
struct EXBaseResourceWnd {
    void ClearMenus(void);
    char pad_0[0xD8];
    EXMenu *m_D8;
    char pad_DC[0xDC];
    EXInfoTree *m_1B8;
};
struct EXInfoTree {
    void Empty(void);
};
struct EXMenu {
    long DelItemByIndex(unsigned long);
};
struct EXStringArray {
    void SetSize(int, int);
};
void EXBaseResourceWnd::ClearMenus(void) {
    do {
    } while (m_D8->DelItemByIndex(1));
    m_1B8->Empty();
    ((EXStringArray *)((char *)this + 480))->SetSize(0, -1);
}
