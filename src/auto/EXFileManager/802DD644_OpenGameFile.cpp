// @match OpenGameFile__13EXFileManagerP11XFileHandleUl
// 0x802DD644, 36 bytes: EXFileManager::OpenGameFile(XFileHandle *, unsigned long)
struct AsyncFile;
struct EXFileManager;
struct XFileHandle;
struct AsyncFile {
    void OpenFile(XFileHandle *, unsigned long);
};
struct EXFileManager {
    void OpenGameFile(XFileHandle *, unsigned long);
    char pad_0[0x50];
    AsyncFile *m_50;
};
void EXFileManager::OpenGameFile(XFileHandle *a1, unsigned long a2) {
    m_50->OpenFile(a1, a2);
}
