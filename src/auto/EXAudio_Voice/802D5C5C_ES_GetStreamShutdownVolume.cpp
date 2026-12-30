// @match ES_GetStreamShutdownVolume__13EXAudio_Voice
// 0x802D5C5C, 20 bytes: EXAudio_Voice::ES_GetStreamShutdownVolume(void)
struct EXAudio_Voice;
struct EXAudio_Voice {
    long ES_GetStreamShutdownVolume(void);
};
long EXAudio_Voice::ES_GetStreamShutdownVolume(void) {
    if (this == 0) {
        return 0;
    }
    return 100;
}
