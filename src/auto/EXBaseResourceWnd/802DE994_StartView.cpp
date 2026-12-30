// @match StartView__17EXBaseResourceWnd
// 0x802DE994, 172 bytes: EXBaseResourceWnd::StartView(void)
struct EXBaseResourceWnd;
struct EXBaseResourceWnd {
    void StartView(void);
    void StartMemory(void);
    void StartMemoryHistograms(void) const;
    void StartFiles(void);
    void StartSounds(void) const;
    void StartCpuHistograms(void) const;
    void StartFileSystem(void) const;
    void StartWindows(void);
    void StartItemEnvInfo(void) const;
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
void EXBaseResourceWnd::StartView(void) {
    unsigned long v1;
    v1 = m_1BC;
    switch (v1) {
    default:
        return;
    case 1:
        StartMemory();
        return;
    case 2:
        StartMemoryHistograms();
        return;
    case 3:
        StartFiles();
        return;
    case 4:
        StartSounds();
        return;
    case 5:
        StartCpuHistograms();
        return;
    case 6:
        StartFileSystem();
        return;
    case 7:
        StartWindows();
        return;
    case 8:
        StartItemEnvInfo();
        return;
    }
}
