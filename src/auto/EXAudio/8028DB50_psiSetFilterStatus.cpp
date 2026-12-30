// @match psiSetFilterStatus__7EXAudioll
// 0x8028DB50, 48 bytes: EXAudio::psiSetFilterStatus(long, long)
struct EXAudio;
struct EXAudio {
    void psiSetFilterStatus(long, long);
};
extern "C" float lbl_803FB798;
void EXAudio::psiSetFilterStatus(long a1, long a2) {
    if (a1) {
        return;
    }
    if (a2) {
        lbl_803FB798 = 1.0f;
        return;
    }
    lbl_803FB798 = 0.0f;
}
