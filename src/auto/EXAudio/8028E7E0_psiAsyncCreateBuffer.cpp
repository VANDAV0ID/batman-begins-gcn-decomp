// @match psiAsyncCreateBuffer__7EXAudioll
// 0x8028E7E0, 44 bytes: EXAudio::psiAsyncCreateBuffer(long, long)
struct EXAudio;
struct EXAudio {
    void psiAsyncCreateBuffer(long, long);
};
void _EXAlloc(unsigned int, unsigned long);
void EXAudio::psiAsyncCreateBuffer(long a1, long a2) {
    _EXAlloc(a1 + 31 & -32, 1);
}
