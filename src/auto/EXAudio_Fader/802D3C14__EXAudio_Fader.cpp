// @match _._13EXAudio_Fader
// 0x802D3C14, 40 bytes: EXAudio_Fader::~EXAudio_Fader(void)
struct EXAudio_Fader;
struct EXAudio_Fader {
    ~EXAudio_Fader(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXAudio_Fader::~EXAudio_Fader(void) {
}
