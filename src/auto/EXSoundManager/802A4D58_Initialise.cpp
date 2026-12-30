// @match Initialise__14EXSoundManager
// 0x802A4D58, 64 bytes: EXSoundManager::Initialise(void)
struct EXBaseSoundManager;
struct EXSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SendCommand(void *);
};
struct EXSoundManager {
    void Initialise(void);
    char pad_0[0x74];
    unsigned long m_74;
    char pad_78[0xAD0];
    unsigned long m_B48;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" unsigned long gpEXAudio;
void EXSoundManager::Initialise(void) {
    S_v1 *v1;
    m_74 = 1;
    v1 = (S_v1 *)((char *)this + 116);
    m_B48 = gpEXAudio + 1100;
    v1->m_4 = 8;
    ((EXBaseSoundManager *)this)->SendCommand((void *)v1);
}
