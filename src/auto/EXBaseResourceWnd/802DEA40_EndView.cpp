// @match EndView__17EXBaseResourceWnd
// 0x802DEA40, 172 bytes: EXBaseResourceWnd::EndView(void)
struct EXBaseResourceWnd;
struct EXBaseResourceWnd {
    void EndView(void);
    void EndMemory(void) const;
    void EndMemoryHistograms(void) const;
    void EndFiles(void) const;
    void EndSounds(void) const;
    void EndCpuHistograms(void) const;
    void EndFileSystem(void) const;
    void EndWindows(void) const;
    void EndItemEnvInfo(void) const;
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
void EXBaseResourceWnd::EndView(void) {
    unsigned long v1;
    v1 = m_1BC;
    switch (v1) {
    default:
        return;
    case 1:
        EndMemory();
        return;
    case 2:
        EndMemoryHistograms();
        return;
    case 3:
        EndFiles();
        return;
    case 4:
        EndSounds();
        return;
    case 5:
        EndCpuHistograms();
        return;
    case 6:
        EndFileSystem();
        return;
    case 7:
        EndWindows();
        return;
    case 8:
        EndItemEnvInfo();
        return;
    }
}
