// @match psiAsyncCloseFile__7EXAudiol
// 0x8028E760, 128 bytes: EXAudio::psiAsyncCloseFile(long)
struct AsyncFile;
struct EXAudio;
struct AsyncFile {
    void CloseFile(int);
};
struct EXAudio {
    void psiAsyncCloseFile(long);
};
extern "C" AsyncFile *lbl_803B2E28[];
extern "C" AsyncFile *lbl_803B2E2C[];
extern "C" AsyncFile *lbl_803B2E30[];
void EXAudio::psiAsyncCloseFile(long a1) {
    unsigned long v1;
    v1 = a1 & 0xFF000000;
    if (v1 != 0x2000000) {
        if (v1 <= 0x2000000) {
            if (v1 == 0x1000000) {
                goto L6;
            }
            return;
        }
        if (v1 == 0x3000000) {
            goto L8;
        }
        return;
L6:;
        lbl_803B2E28[0]->CloseFile(a1);
        return;
    }
    lbl_803B2E2C[0]->CloseFile(a1);
    return;
L8:;
    lbl_803B2E30[0]->CloseFile(a1);
}
