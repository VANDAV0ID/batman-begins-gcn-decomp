// @match Update__17EXBaseResourceWnd
// 0x802DEB98, 176 bytes: EXBaseResourceWnd::Update(void)
struct EXBaseResourceWnd;
struct EXBaseResourceWnd {
    long Update(void);
    static void UpdateMemory(void);
    void UpdateMemoryHistograms(void) const;
    void UpdateFiles(void) const;
    void UpdateSounds(void) const;
    void UpdateCpuHistograms(void) const;
    void UpdateFileSystem(void) const;
    void UpdateWindows(void);
    void UpdateItemEnvInfo(void) const;
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
long EXBaseResourceWnd::Update(void) {
    unsigned long v1;
    v1 = m_1BC;
    switch (v1) {
    case 1:
        EXBaseResourceWnd::UpdateMemory();
        break;
    case 2:
        UpdateMemoryHistograms();
        break;
    case 3:
        UpdateFiles();
        break;
    case 4:
        UpdateSounds();
        break;
    case 5:
        UpdateCpuHistograms();
        break;
    case 6:
        UpdateFileSystem();
        break;
    case 7:
        UpdateWindows();
        break;
    case 8:
        UpdateItemEnvInfo();
    }
    return 1;
}
