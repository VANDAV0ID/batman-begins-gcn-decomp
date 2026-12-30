// @match psiSquareRoot__7EXAudiof
// 0x8028F0AC, 32 bytes: EXAudio::psiSquareRoot(float)
struct EXAudio;
struct EXAudio {
    void psiSquareRoot(float);
};
void GCSqrtf(float);
void EXAudio::psiSquareRoot(float a1) {
    GCSqrtf(a1);
}
