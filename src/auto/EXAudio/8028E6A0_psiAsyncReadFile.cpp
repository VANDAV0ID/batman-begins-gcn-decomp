// @match psiAsyncReadFile__7EXAudiolllPcUl
// 0x8028E6A0, 128 bytes: EXAudio::psiAsyncReadFile(long, long, long, char *, unsigned long)
struct AsyncFile;
struct EXAudio;
struct AsyncFile {
    void ReadFile(int, long, long, char *, unsigned long);
};
struct EXAudio {
    void psiAsyncReadFile(long, long, long, char *, unsigned long);
};
extern "C" AsyncFile *lbl_803B2E28[];
extern "C" AsyncFile *lbl_803B2E2C[];
extern "C" AsyncFile *lbl_803B2E30[];
void EXAudio::psiAsyncReadFile(long a1, long a2, long a3, char *a4, unsigned long a5) {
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
        lbl_803B2E28[0]->ReadFile(a1, a2, a3, a4, a5);
        return;
    }
    lbl_803B2E2C[0]->ReadFile(a1, a2, a3, a4, a5);
    return;
L8:;
    lbl_803B2E30[0]->ReadFile(a1, a2, a3, a4, a5);
}
