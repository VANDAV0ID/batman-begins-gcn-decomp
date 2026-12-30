// @match psiAsyncStopAccess__7EXAudiol
// 0x8028E600, 128 bytes: EXAudio::psiAsyncStopAccess(long)
struct AsyncFile;
struct EXAudio;
struct AsyncFile {
    void StopRead(int);
};
struct EXAudio {
    void psiAsyncStopAccess(long);
};
extern "C" AsyncFile *lbl_803B2E28[];
extern "C" AsyncFile *lbl_803B2E2C[];
extern "C" AsyncFile *lbl_803B2E30[];
void EXAudio::psiAsyncStopAccess(long a1) {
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
        lbl_803B2E28[0]->StopRead(a1);
        return;
    }
    lbl_803B2E2C[0]->StopRead(a1);
    return;
L8:;
    lbl_803B2E30[0]->StopRead(a1);
}
