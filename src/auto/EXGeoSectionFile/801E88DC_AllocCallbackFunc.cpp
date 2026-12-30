// @match AllocCallbackFunc__16EXGeoSectionFilePv7EXMcmds
// 0x801E88DC, 120 bytes: EXGeoSectionFile::AllocCallbackFunc(void *, EXMcmds)
struct EXGeoSectionFile;
enum EXMcmds { EXMcmds_0 };
struct S_v1;
struct S_v1_24;
struct EXGeoSectionFile {
    static long AllocCallbackFunc(void *, EXMcmds);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x10];
    unsigned long m_20;
    S_v1_24 *m_24;
};
struct S_v1_24 {
    char pad_0[0x2B];
    unsigned char m_2B;
};
extern "C" void sprintf(char *, ...);
extern "C" char gDebug_EXMemText[];
long EXGeoSectionFile::AllocCallbackFunc(void *a1, EXMcmds a2) {
    S_v1 *v1;
    v1 = (S_v1 *)(*(unsigned long *)((char *)a1 + -32) + -16);
    if (a2 != 2) {
        if (a2 == 3) {
            goto L4;
        }
        goto L5;
    }
    v1->m_24->m_2B = 1;
    return 1;
L4:;
    sprintf((char *)gDebug_EXMemText, (char *)" GeoSectionFile\n %s\n Section #ref %8.8x", v1->m_C, v1->m_20);
    return 1;
L5:;
    return 0;
}
