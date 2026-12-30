// @match ES_Rnd__11EXAudioBasel
// 0x802D0524, 68 bytes: EXAudioBase::ES_Rnd(long)
struct EXAudioBase;
struct EXAudioBase {
    long ES_Rnd(long);
};
extern "C" unsigned long lbl_803FBC24;
extern "C" unsigned long lbl_803FBC20;
long EXAudioBase::ES_Rnd(long a1) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    if (a1 <= 0) {
        return 0;
    }
    v1 = lbl_803FBC24;
    v2 = lbl_803FBC20 + v1;
    v3 = (unsigned long)v2 >> 16;
    lbl_803FBC20 = v2;
    lbl_803FBC24 = v1 + (v2 + (v2 >> 31));
    return v3 - (unsigned long)v3 / a1 * a1;
}
