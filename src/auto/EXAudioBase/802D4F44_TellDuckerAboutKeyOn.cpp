// @match TellDuckerAboutKeyOn__11EXAudioBasePvlllll
// 0x802D4F44, 120 bytes: EXAudioBase::TellDuckerAboutKeyOn(void *, long, long, long, long, long)
struct EXAudioBase;
struct EXAudioBase {
    void TellDuckerAboutKeyOn(void *, long, long, long, long, long);
    void ES_MusicDuckerStart(void *, long, long, long, long);
    void ES_SFXDuckerStart(void *, long, long, long, long);
};
void EXAudioBase::TellDuckerAboutKeyOn(void *a1, long a2, long a3, long a4, long a5, long a6) {
    if (a2) {
        ES_MusicDuckerStart(a1, a2, a4, a5, a6);
    }
    if (a3 == 0) {
        return;
    }
    ES_SFXDuckerStart(a1, a3, a4, a5, a6);
}
