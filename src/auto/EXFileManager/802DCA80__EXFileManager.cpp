// @match _._13EXFileManager
// 0x802DCA80, 52 bytes: EXFileManager::~EXFileManager(void)
struct EXFileManager;
struct EXFileManager {
    ~EXFileManager(void);
    char pad_0[0xC4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXFileManager::~EXFileManager(void) {
}
