// @match ButtonUp__9EXMenuWndUl
// 0x802427D8, 52 bytes: EXMenuWnd::ButtonUp(unsigned long)
struct EXMenu;
struct EXMenuWnd;
struct S_EXMenuWnd_1B4;
struct S_EXMenuWnd_1B4_C;
struct EXMenu {
    void Close(void);
};
struct EXMenuWnd {
    void ButtonUp(unsigned long);
    char pad_0[0x1B4];
    S_EXMenuWnd_1B4 *m_1B4;
};
struct S_EXMenuWnd_1B4 {
    char pad_0[0xC];
    S_EXMenuWnd_1B4_C *m_C;
};
struct S_EXMenuWnd_1B4_C {
    char pad_0[0xD8];
    EXMenu *m_D8;
};
void EXMenuWnd::ButtonUp(unsigned long a1) {
    if (a1 != 2) {
        return;
    }
    m_1B4->m_C->m_D8->Close();
}
