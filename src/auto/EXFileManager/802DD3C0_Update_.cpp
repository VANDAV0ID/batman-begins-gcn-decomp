// @match Update___13EXFileManager
// 0x802DD3C0, 120 bytes: EXFileManager::Update_(void)
struct EXFileManager;
struct EXFileManager {
    unsigned long Update_(void);
    void Update_CheckDMAStatus(void);
    void Update_SFXActiveData(void);
    void Update_CheckFilesToClose(void);
    void Update_DoCallback(void);
    void Update_ReadChunk(void);
    void Update_LoadingStats(void);
    long Update_DebugSpeedLimit(void);
    long Update_CheckDMAFree(void);
    char pad_0[0x6C];
    unsigned long m_6C;
};
unsigned long EXFileManager::Update_(void) {
    Update_CheckDMAStatus();
    Update_SFXActiveData();
    Update_CheckFilesToClose();
    Update_DoCallback();
    if (Update_DebugSpeedLimit() != 0 && Update_CheckDMAFree() != 0) {
        Update_ReadChunk();
    }
    Update_LoadingStats();
    return m_6C;
}
