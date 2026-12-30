// @match Initialise2__18EXBaseSoundManagerP11XFileHandleN31
// 0x80278014, 144 bytes: EXBaseSoundManager::Initialise2(XFileHandle *, XFileHandle *, XFileHandle *, XFileHandle *)
struct EXBaseSoundManager;
struct S_v1;
struct XFileHandle;
struct EXBaseSoundManager {
    void Initialise2(XFileHandle *, XFileHandle *, XFileHandle *, XFileHandle *);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXBaseSoundManager::Initialise2(XFileHandle *a1, XFileHandle *a2, XFileHandle *a3, XFileHandle *a4) {
    S_v1 *v1;
    m_74 = 2;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_4 = 1672;
    memcpy((void *)((char *)this + 124), (const void *)a1, 416);
    memcpy((void *)((char *)this + 540), (const void *)a2, 416);
    memcpy((void *)((char *)this + 956), (const void *)a3, 416);
    memcpy((void *)((char *)this + 1372), (const void *)a4, 416);
    SendCommand((void *)v1);
}
