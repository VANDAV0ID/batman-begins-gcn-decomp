// @match ES_Rndsf__11EXAudioBase
// 0x802D0568, 40 bytes: EXAudioBase::ES_Rndsf(void)
struct EXAudioBase;
struct EXAudioBase {
    long ES_Rndsf(void);
    long ES_Rnd(long);
};
long EXAudioBase::ES_Rndsf(void) {
    return ES_Rnd(2049) + -1024;
}
