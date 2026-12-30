// @match _._13GCFileManager
// 0x8031A37C, 32 bytes: GCFileManager::~GCFileManager(void)
struct EXFileManager;
struct GCFileManager;
struct EXFileManager {
    ~EXFileManager(void);
};
struct GCFileManager : EXFileManager {
    ~GCFileManager(void);
};
GCFileManager::~GCFileManager(void) {
}
