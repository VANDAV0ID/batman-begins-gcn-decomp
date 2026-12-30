// @match SystemUpdate__C15EXSoundListeneri
// 0x802777B4, 60 bytes: EXSoundListener::SystemUpdate(int) const
struct EXBaseSoundManager;
struct EXSoundListener;
struct EXVector;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SetupListener(EXVector &, EXVector &, EXVector &, EXVector &, EXVector &, long);
};
struct EXSoundListener {
    void SystemUpdate(int) const;
};
void EXSoundListener::SystemUpdate(int a1) const {
    EXBaseSoundManager::m_pSoundManager->SetupListener(*(EXVector *)this, *(EXVector *)((char *)this + 16), *(EXVector *)((char *)this + 32), *(EXVector *)((char *)this + 48), *(EXVector *)((char *)this + 64), a1);
}
