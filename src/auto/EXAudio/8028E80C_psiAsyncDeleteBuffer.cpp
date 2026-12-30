// @match psiAsyncDeleteBuffer__7EXAudioPc
// 0x8028E80C, 36 bytes: EXAudio::psiAsyncDeleteBuffer(char *)
struct EXAudio;
struct EXAudio {
    void psiAsyncDeleteBuffer(char *);
};
void EXFree(void *);
void EXAudio::psiAsyncDeleteBuffer(char *a1) {
    EXFree((void *)a1);
}
