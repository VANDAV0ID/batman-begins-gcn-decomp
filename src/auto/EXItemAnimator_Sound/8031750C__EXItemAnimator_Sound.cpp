// @match _._20EXItemAnimator_Sound
// 0x8031750C, 68 bytes: EXItemAnimator_Sound::~EXItemAnimator_Sound(void)
struct EXItemAnimator;
struct EXItemAnimator_Sound;
struct EXSoundTag;
struct EXSoundTag {
    void RemoveAll(signed char) const;
};
struct EXItemAnimator {
    ~EXItemAnimator(void);
};
struct EXItemAnimator_Sound : EXItemAnimator {
    ~EXItemAnimator_Sound(void);
};
EXItemAnimator_Sound::~EXItemAnimator_Sound(void) {
    ((EXSoundTag *)((char *)this + 272))->RemoveAll(0);
}
