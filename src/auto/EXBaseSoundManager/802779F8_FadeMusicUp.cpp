// @match FadeMusicUp__18EXBaseSoundManagerl
// 0x802779F8, 56 bytes: EXBaseSoundManager::FadeMusicUp(long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void FadeMusicUp(long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXBaseSoundManager::FadeMusicUp(long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 12;
    v1->m_8 = a1;
    v1->m_4 = 12;
    SendCommand((void *)v1);
}
