// @match GetRuntimeClass__C20EXItemAnimator_Sound
// 0x80226894, 12 bytes: EXItemAnimator_Sound::GetRuntimeClass(void) const
struct EXItemAnimator_Sound;
struct EXItemAnimator_Sound {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_Sound[];
};
char *EXItemAnimator_Sound::GetRuntimeClass(void) const {
    return EXItemAnimator_Sound::classEXItemAnimator_Sound;
}
