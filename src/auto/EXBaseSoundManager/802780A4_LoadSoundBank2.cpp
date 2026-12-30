// @match LoadSoundBank2__18EXBaseSoundManagerlP11XFileHandle
// 0x802780A4, 92 bytes: EXBaseSoundManager::LoadSoundBank2(long, XFileHandle *)
struct EXBaseSoundManager;
struct S_v1;
struct XFileHandle;
struct EXBaseSoundManager {
    void LoadSoundBank2(long, XFileHandle *);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXBaseSoundManager::LoadSoundBank2(long a1, XFileHandle *a2) {
    S_v1 *v1;
    m_74 = 3;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_8 = a1;
    v1->m_4 = 428;
    memcpy((void *)((char *)this + 128), (const void *)a2, 416);
    SendCommand((void *)v1);
}
