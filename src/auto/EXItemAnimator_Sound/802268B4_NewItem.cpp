// @match NewItem__20EXItemAnimator_Sound
// 0x802268B4, 44 bytes: EXItemAnimator_Sound::NewItem(void)
struct EXItemAnimator_Sound;
struct EXItemAnimator_Sound {
    static EXItemAnimator_Sound *NewItem(void);
    EXItemAnimator_Sound(void);
    long m_0[76];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Sound *EXItemAnimator_Sound::NewItem(void) {
    return new EXItemAnimator_Sound;
}
