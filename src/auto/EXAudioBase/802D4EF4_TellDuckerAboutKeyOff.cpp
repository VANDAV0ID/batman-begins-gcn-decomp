// @match TellDuckerAboutKeyOff__11EXAudioBasePv
// 0x802D4EF4, 80 bytes: EXAudioBase::TellDuckerAboutKeyOff(void *)
struct EXAudioBase;
struct EXAudioBase {
    void TellDuckerAboutKeyOff(void *);
    void ES_MusicDuckerStop(void);
    void ES_SFXDuckerStop(void);
    char pad_0[0x3A8];
    unsigned long m_3A8;
    char pad_3AC[0x18];
    unsigned long m_3C4;
};
void EXAudioBase::TellDuckerAboutKeyOff(void *a1) {
    if ((long)a1 == (long)m_3A8) {
        ES_MusicDuckerStop();
    }
    if ((long)a1 != (long)m_3C4) {
        return;
    }
    ES_SFXDuckerStop();
}
