// @match psiInitialiseAudioMemory__7EXAudiol
// 0x8028DCE8, 20 bytes: EXAudio::psiInitialiseAudioMemory(long)
struct EXAudio;
struct EXAudio {
    long psiInitialiseAudioMemory(long);
    char pad_0[0x124A4];
    unsigned long m_124A4;
};
extern "C" unsigned long lbl_803FB78C;
long EXAudio::psiInitialiseAudioMemory(long a1) {
    m_124A4 = lbl_803FB78C;
    return 1;
}
