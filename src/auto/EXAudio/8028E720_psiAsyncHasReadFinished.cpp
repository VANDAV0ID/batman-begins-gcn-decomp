// @match psiAsyncHasReadFinished__7EXAudiol
// 0x8028E720, 64 bytes: EXAudio::psiAsyncHasReadFinished(long)
struct EXAudio;
struct EXFileManager;
struct GCFileManager;
struct EXAudio {
    void psiAsyncHasReadFinished(long);
};
struct EXFileManager {
    void HasFileFinished(int);
};
struct GCFileManager {
    void Update(void);
};
extern "C" char gFileManager[];
void EXAudio::psiAsyncHasReadFinished(long a1) {
    ((GCFileManager *)gFileManager)->Update();
    ((EXFileManager *)gFileManager)->HasFileFinished(a1);
}
