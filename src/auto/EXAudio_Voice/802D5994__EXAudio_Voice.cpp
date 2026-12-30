// @match _._13EXAudio_Voice
// 0x802D5994, 40 bytes: EXAudio_Voice::~EXAudio_Voice(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    ~EXAudio_Voice(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXAudio_Voice::~EXAudio_Voice(void) {
}
