// @match _._11EX6DManager
// 0x80268F40, 96 bytes: EX6DManager::~EX6DManager(void)
struct EX6DManager;
struct EX6DManager {
    ~EX6DManager(void);
    void Cleanup(void);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0xC];
    unsigned long m_1C;
    char pad_20[0xC];
    unsigned long m_2C;
    char pad_30[0xC];
    unsigned long m_3C;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EX6DManager::~EX6DManager(void) {
    Cleanup();
    EXFree((void *)m_3C);
    EXFree((void *)m_2C);
    EXFree((void *)m_1C);
    EXFree((void *)m_C);
}
