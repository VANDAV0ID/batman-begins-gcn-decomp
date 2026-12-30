// @match WaitSync__9EXFileSysSc
// 0x801DC07C, 124 bytes: EXFileSys::WaitSync(signed char)
struct EXBaseSoundManager;
struct EXFileSys;
struct EXMemHeap;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void CommandUpdate(unsigned long);
};
struct EXFileSys {
    static void WaitSync(signed char);
    static unsigned long m_pFileSys;
    void Poll(void);
    long GetLoadingStatus(void) const;
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXMemHeap {
    static void UpdateAllHeaps(unsigned long, long);
};
void EXFileSys::WaitSync(signed char a1) {
    EXFileSys *v1;
    v1 = (EXFileSys *)EXFileSys::m_pFileSys;
    do {
        v1->Poll();
        EXBaseSoundManager::m_pSoundManager->CommandUpdate(1);
        if (v1->m_20 == 2 && a1 != 0) {
            EXMemHeap::UpdateAllHeaps(1, 0);
        }
    } while (v1->GetLoadingStatus());
}
