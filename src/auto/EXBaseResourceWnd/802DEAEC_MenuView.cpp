// @match MenuView__17EXBaseResourceWndUl
// 0x802DEAEC, 172 bytes: EXBaseResourceWnd::MenuView(unsigned long)
struct EXBaseResourceWnd;
struct EXBaseResourceWnd {
    void MenuView(unsigned long);
    void MenuMemory(unsigned long);
    void MenuMemoryHistograms(unsigned long);
    void MenuFiles(unsigned long) const;
    void MenuSounds(unsigned long);
    void MenuCpuHistograms(unsigned long) const;
    void MenuFileSystem(unsigned long);
    void MenuWindows(unsigned long) const;
    void MenuItemEnvInfo(unsigned long) const;
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
void EXBaseResourceWnd::MenuView(unsigned long a1) {
    unsigned long v1;
    v1 = m_1BC;
    switch (v1) {
    default:
        return;
    case 1:
        MenuMemory(a1);
        return;
    case 2:
        MenuMemoryHistograms(a1);
        return;
    case 3:
        MenuFiles(a1);
        return;
    case 4:
        MenuSounds(a1);
        return;
    case 5:
        MenuCpuHistograms(a1);
        return;
    case 6:
        MenuFileSystem(a1);
        return;
    case 7:
        MenuWindows(a1);
        return;
    case 8:
        MenuItemEnvInfo(a1);
        return;
    }
}
