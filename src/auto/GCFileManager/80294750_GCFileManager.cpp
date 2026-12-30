// @match __13GCFileManager
// 0x80294750, 92 bytes: GCFileManager::GCFileManager(void)
struct EXFileManager;
struct GCFileManager;
struct EXFileManager {
    EXFileManager(void);
    char pad_0[0xC4];
    virtual void vf_008(void);
};
struct GCFileManager : EXFileManager {
    GCFileManager(void);
    virtual void vf_00C(void);
    unsigned long m_C8;
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned char lbl_803FB7F8;
extern "C" char lbl_803B2EAC[];
GCFileManager::GCFileManager(void) {
    memset((void *)lbl_803B2EAC, 0, 4096);
    m_C8 = 0;
    lbl_803FB7F8 = 0;
}
