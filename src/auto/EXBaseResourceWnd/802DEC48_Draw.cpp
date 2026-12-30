// @match Draw__17EXBaseResourceWnd
// 0x802DEC48, 176 bytes: EXBaseResourceWnd::Draw(void)
struct EXBaseResourceWnd;
struct EXBaseResourceWnd {
    long Draw(void);
    void DrawMemory(void);
    void DrawMemoryHistograms(void) const;
    static void DrawFiles(void);
    void DrawSounds(void) const;
    void DrawCpuHistograms(void) const;
    static void DrawFileSystem(void);
    static void DrawWindows(void);
    void DrawItemEnvInfo(void);
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
long EXBaseResourceWnd::Draw(void) {
    unsigned long v1;
    v1 = m_1BC;
    switch (v1) {
    case 1:
        DrawMemory();
        break;
    case 2:
        DrawMemoryHistograms();
        break;
    case 3:
        EXBaseResourceWnd::DrawFiles();
        break;
    case 4:
        DrawSounds();
        break;
    case 5:
        DrawCpuHistograms();
        break;
    case 6:
        EXBaseResourceWnd::DrawFileSystem();
        break;
    case 7:
        EXBaseResourceWnd::DrawWindows();
        break;
    case 8:
        DrawItemEnvInfo();
    }
    return 1;
}
