// @match _PCopen__FPcii
// 0x802946C0, 84 bytes: _PCopen(char *, int, int)
struct S_g_3B2D9C;
struct S_g_3B2D9C {
    char pad_0[0x34];
    unsigned long m_34;
};
extern "C" long DVDOpen(char *, char *);
extern "C" unsigned long gc_DVDOffset;
extern "C" S_g_3B2D9C gc_fileInfo;
extern "C" unsigned long gc_DVDFileLen;
long _PCopen(char *a1, int a2, int a3) {
    long v1;
    v1 = DVDOpen((char *)a1, (char *)(char *)&gc_fileInfo);
    if (v1) {
        gc_DVDOffset = 0;
        gc_DVDFileLen = gc_fileInfo.m_34;
    }
    if (v1) {
        return v1;
    }
    return -1;
}
