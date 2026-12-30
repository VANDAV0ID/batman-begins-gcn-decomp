// @match AsyncReadFile___18EXBaseSoundManagerP11XFileHandlePcUlUl
// 0x802785E0, 108 bytes: EXBaseSoundManager::AsyncReadFile_(XFileHandle *, char *, unsigned long, unsigned long)
struct EXBaseSoundManager;
struct S_v1;
struct XFileHandle;
struct EXBaseSoundManager {
    void AsyncReadFile_(XFileHandle *, char *, unsigned long, unsigned long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x1A0];
    void *m_1A8;
    unsigned long m_1AC;
    unsigned long m_1B0;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXBaseSoundManager::AsyncReadFile_(XFileHandle *a1, char *a2, unsigned long a3, unsigned long a4) {
    S_v1 *v1;
    m_74 = 20;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_4 = 436;
    memcpy((void *)((char *)this + 124), (const void *)a1, 416);
    v1->m_1A8 = (void *)a2;
    v1->m_1AC = a3;
    v1->m_1B0 = a4;
    SendCommand((void *)v1);
}
