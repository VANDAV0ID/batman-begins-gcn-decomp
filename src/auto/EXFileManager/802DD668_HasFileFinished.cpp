// @match HasFileFinished__13EXFileManageri
// 0x802DD668, 124 bytes: EXFileManager::HasFileFinished(int)
struct AsyncFile;
struct EXFileManager;
struct AsyncFile {
    long HasFileFinished(int);
};
struct EXFileManager {
    long HasFileFinished(int);
    char pad_0[0x48];
    AsyncFile *m_48;
    AsyncFile *m_4C;
    AsyncFile *m_50;
};
long EXFileManager::HasFileFinished(int a1) {
    unsigned long v1;
    v1 = a1 & 0xFF000000;
    if (v1 != 0x2000000) {
        if (v1 <= 0x2000000) {
            if (v1 == 0x1000000) {
                goto L6;
            }
            goto L9;
        }
        if (v1 == 0x3000000) {
            goto L8;
        }
        goto L9;
L6:;
        return m_48->HasFileFinished(a1);
    }
    return m_4C->HasFileFinished(a1);
L8:;
    return m_50->HasFileFinished(a1);
L9:;
    return 1;
}
