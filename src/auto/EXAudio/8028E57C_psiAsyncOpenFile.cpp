// @match psiAsyncOpenFile__7EXAudioP11XFileHandle12FILEMAN_TYPEUl
// 0x8028E57C, 132 bytes: EXAudio::psiAsyncOpenFile(XFileHandle *, FILEMAN_TYPE, unsigned long)
struct EXAudio;
struct EXFileManager;
enum FILEMAN_TYPE { FILEMAN_TYPE_0 };
struct XFileHandle;
struct EXAudio {
    unsigned long psiAsyncOpenFile(XFileHandle *, FILEMAN_TYPE, unsigned long);
};
struct EXFileManager {
    long OpenSoundBankFile(XFileHandle *);
    long OpenAudioFile(XFileHandle *);
    long OpenGameFile(XFileHandle *, unsigned long);
};
extern "C" char gFileManager[];
unsigned long EXAudio::psiAsyncOpenFile(XFileHandle *a1, FILEMAN_TYPE a2, unsigned long a3) {
    if (a2 != 1) {
        if (a2 <= 1) {
            if (a2 == 0) {
                goto L6;
            }
            goto L9;
        }
        if (a2 == 2) {
            goto L8;
        }
        goto L9;
L6:;
        return ((EXFileManager *)gFileManager)->OpenSoundBankFile(a1) | 0x1000000;
    }
    return ((EXFileManager *)gFileManager)->OpenAudioFile(a1) | 0x2000000;
L8:;
    return ((EXFileManager *)gFileManager)->OpenGameFile(a1, a3) | 0x3000000;
L9:;
    return -1;
}
