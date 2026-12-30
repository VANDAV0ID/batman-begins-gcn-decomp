// @match _._17EXInstanceManager
// 0x802DDCEC, 80 bytes: EXInstanceManager::~EXInstanceManager(void)
struct EXInstanceManager;
struct EXInstanceManager {
    ~EXInstanceManager(void);
    void DeleteManager(void);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0xC];
    unsigned long m_1C;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXInstanceManager::~EXInstanceManager(void) {
    DeleteManager();
    EXFree((void *)m_1C);
    EXFree((void *)m_C);
}
