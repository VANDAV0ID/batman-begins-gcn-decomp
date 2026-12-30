// @match SFXInitialise2__11EXAudioBaseP11XFileHandleN31
// 0x802D178C, 152 bytes: EXAudioBase::SFXInitialise2(XFileHandle *, XFileHandle *, XFileHandle *, XFileHandle *)
struct EXAudioBase;
struct XFileHandle;
struct EXAudioBase {
    void SFXInitialise2(XFileHandle *, XFileHandle *, XFileHandle *, XFileHandle *);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0xE848];
    unsigned long m_E850;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXAudioBase::SFXInitialise2(XFileHandle *a1, XFileHandle *a2, XFileHandle *a3, XFileHandle *a4) {
    if (m_E850) {
        return;
    }
    memcpy((void *)((char *)this + 58632), (const void *)a1, 416);
    memcpy((void *)((char *)this + 24), (const void *)a2, 416);
    memcpy((void *)((char *)this + 440), (const void *)a3, 416);
    memcpy((void *)((char *)this + 59048), (const void *)a4, 416);
    if (m_4 == 0) {
        m_E850 = 1;
    } else {
        m_E850 = 8;
    }
}
