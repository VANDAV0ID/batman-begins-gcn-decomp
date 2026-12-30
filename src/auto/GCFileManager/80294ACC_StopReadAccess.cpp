// @match StopReadAccess__13GCFileManager
// 0x80294ACC, 4 bytes: GCFileManager::StopReadAccess(void)
struct GCFileManager;
struct GCFileManager {
    void StopReadAccess(void);
};
void GCFileManager::StopReadAccess(void) {
}
