// @match StartMusicXFade__18EXBaseSoundManagerlllllP11XFileHandlelll
// 0x80278100, 136 bytes: EXBaseSoundManager::StartMusicXFade(long, long, long, long, long, XFileHandle *, long, long, long)
struct EXBaseSoundManager;
struct S_v1;
struct XFileHandle;
struct EXBaseSoundManager {
    void StartMusicXFade(long, long, long, long, long, XFileHandle *, long, long, long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXBaseSoundManager::StartMusicXFade(long a1, long a2, long a3, long a4, long a5, XFileHandle *a6, long a7, long a8, long a9) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 6;
    v1->m_4 = 456;
    v1->m_8 = a1;
    v1->m_C = a2;
    v1->m_10 = a3;
    v1->m_14 = a4;
    v1->m_18 = a5;
    v1->m_1C = a7;
    v1->m_20 = a8;
    v1->m_24 = a9;
    if (a6) {
        memcpy((void *)((char *)this + 156), (const void *)a6, 416);
    }
    SendCommand((void *)v1);
}
