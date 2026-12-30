// @match ResetMusicPos__18AudioStreamManager
// 0x802D9B48, 44 bytes: AudioStreamManager::ResetMusicPos(void)
struct AudioStreamManager;
struct AudioStreamManager {
    void ResetMusicPos(void);
};
extern "C" void memset(char *, long, long);
void AudioStreamManager::ResetMusicPos(void) {
    memset((char *)this + 140, 0, 800);
}
