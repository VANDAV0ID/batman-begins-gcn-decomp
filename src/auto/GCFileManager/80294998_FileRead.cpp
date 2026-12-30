// @match FileRead__13GCFileManagerP13AsyncFileDataPUcUl
// 0x80294998, 168 bytes: GCFileManager::FileRead(AsyncFileData *, unsigned char *, unsigned long)
struct AsyncFileData;
struct GCFileManager;
struct AsyncFileData {
    char pad_0[0x1A8];
    unsigned long m_1A8;
    unsigned long m_1AC;
};
struct GCFileManager {
    void FileRead(AsyncFileData *, unsigned char *, unsigned long);
    char pad_0[0xC8];
    unsigned long m_C8;
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned char lbl_803FB7F8;
extern "C" void DVDReadAsyncPrio(long, char *, long, long, char *, long);
extern "C" char lbl_803B2EB0[];
extern "C" void fn_80294958(void);
void GCFileManager::FileRead(AsyncFileData *a1, unsigned char *a2, unsigned long a3) {
    unsigned long v1;
    m_C8 = a1->m_1A8;
    if (a2 == 0) {
        return;
    }
    if ((long)a3 <= 0) {
        return;
    }
    if (((long)a2 & 31) == 0) {
        v1 = a1->m_1AC;
        if (((v1 & 3) == 0 && (long)v1 >= 0) && (a3 & 31) == 0) {
            goto L7;
        }
    }
    memset((void *)a2, 0, a3);
    return;
L7:;
    lbl_803FB7F8 = 1;
    DVDReadAsyncPrio((long)((m_C8 << 6) + lbl_803B2EB0), (char *)a2, a3, a1->m_1AC, (char *)(char *)fn_80294958, 2);
}
