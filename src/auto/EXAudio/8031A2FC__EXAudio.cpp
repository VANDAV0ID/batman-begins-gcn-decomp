// @match _._7EXAudio
// 0x8031A2FC, 32 bytes: EXAudio::~EXAudio(void)
struct EXAudio;
struct EXAudioBase;
struct EXAudioBase {
    ~EXAudioBase(void);
};
struct EXAudio : EXAudioBase {
    ~EXAudio(void);
};
EXAudio::~EXAudio(void) {
}
