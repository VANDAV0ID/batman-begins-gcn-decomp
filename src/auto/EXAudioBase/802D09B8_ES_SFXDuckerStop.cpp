// @match ES_SFXDuckerStop__11EXAudioBase
// 0x802D09B8, 16 bytes: EXAudioBase::ES_SFXDuckerStop(void)
struct EXAudioBase;
struct EXAudioBase {
    void ES_SFXDuckerStop(void);
    char pad_0[0x3B4];
    unsigned long m_3B4;
    char pad_3B8[0xC];
    unsigned long m_3C4;
};
void EXAudioBase::ES_SFXDuckerStop(void) {
    m_3B4 = 0;
    m_3C4 = 0;
}
