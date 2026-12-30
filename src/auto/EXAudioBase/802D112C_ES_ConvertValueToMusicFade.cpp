// @match ES_ConvertValueToMusicFade__11EXAudioBasel
// 0x802D112C, 40 bytes: EXAudioBase::ES_ConvertValueToMusicFade(long)
struct EXAudioBase;
struct EXAudioBase {
    long ES_ConvertValueToMusicFade(long);
};
long EXAudioBase::ES_ConvertValueToMusicFade(long a1) {
    long v1;
    v1 = a1;
    if (v1 <= 0) {
        v1 = 1;
    }
    if (v1 > 100) {
        v1 = 100;
    }
    return 10000 / (v1 * 100);
}
