// @match AllocCallbackFunc__9EXGeoFilePv7EXMcmds
// 0x801E9308, 128 bytes: EXGeoFile::AllocCallbackFunc(void *, EXMcmds)
struct EXGeoFile;
enum EXMcmds { EXMcmds_0 };
struct S_v1;
struct EXGeoFile {
    static long AllocCallbackFunc(void *, EXMcmds);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x10];
    void *m_20;
    char pad_24[0x7];
    unsigned char m_2B;
};
extern "C" void sprintf(char *, ...);
extern "C" char gDebug_EXMemText[];
long EXGeoFile::AllocCallbackFunc(void *a1, EXMcmds a2) {
    S_v1 *v1;
    v1 = (S_v1 *)*(unsigned long *)((char *)a1 + 44);
    if (a2 != 2) {
        if (a2 == 3) {
            goto L4;
        }
        goto L5;
    }
    v1->m_20 = a1;
    v1->m_2B = 1;
    return 1;
L4:;
    sprintf((char *)gDebug_EXMemText, (char *)" GeoFile\n %s\n FileSize %8d : Version  %d\n HashCode %8.8x\n", v1->m_C, *(unsigned long *)((char *)a1 + 20), *(unsigned long *)((char *)a1 + 8), *(unsigned long *)((char *)a1 + 4));
    return 1;
L5:;
    return 0;
}
