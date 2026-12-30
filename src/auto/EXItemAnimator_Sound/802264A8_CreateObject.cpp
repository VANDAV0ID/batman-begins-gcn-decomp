// @match CreateObject__20EXItemAnimator_Sound
// 0x802264A8, 44 bytes: EXItemAnimator_Sound::CreateObject(void)
struct EXItemAnimator_Sound;
struct EXItemAnimator_Sound {
    static EXItemAnimator_Sound *CreateObject(void);
    EXItemAnimator_Sound(void);
    long m_0[76];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Sound *EXItemAnimator_Sound::CreateObject(void) {
    return new EXItemAnimator_Sound;
}
