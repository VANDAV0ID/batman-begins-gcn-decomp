// @match SFXSetReverbType__18EXBaseSoundManager14SFXREVERBTYPES
// 0x802787DC, 52 bytes: EXBaseSoundManager::SFXSetReverbType(SFXREVERBTYPES)
struct EXBaseSoundManager;
enum SFXREVERBTYPES { SFXREVERBTYPES_0 };
struct S_v1;
struct EXBaseSoundManager {
    void SFXSetReverbType(SFXREVERBTYPES);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
void EXBaseSoundManager::SFXSetReverbType(SFXREVERBTYPES a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 33;
    v1->m_8 = a1;
    SendCommand((void *)v1);
}
