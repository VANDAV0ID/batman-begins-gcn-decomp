// @match psiSetReverb__7EXAudiol
// 0x8028DAFC, 84 bytes: EXAudio::psiSetReverb(long)
struct EXAudio;
struct EXAudio {
    void psiSetReverb(long);
};
extern "C" float lbl_803FB798;
void GC_SFX_SetReverb(float, float);
void EXAudio::psiSetReverb(long a1) {
    GC_SFX_SetReverb((float)(double)a1 / 1e+02f, lbl_803FB798);
}
