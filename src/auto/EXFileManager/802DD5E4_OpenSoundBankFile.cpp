// @match OpenSoundBankFile__13EXFileManagerP11XFileHandle
// 0x802DD5E4, 48 bytes: EXFileManager::OpenSoundBankFile(XFileHandle *)
struct AsyncFile;
struct EXFileManager;
struct XFileHandle;
struct AsyncFile {
    void OpenFile(XFileHandle *, unsigned long);
};
struct EXFileManager {
    void OpenSoundBankFile(XFileHandle *);
    char pad_0[0x48];
    AsyncFile *m_48;
};
struct XFileHandle {
    char pad_0[0x19C];
    short m_19C;
};
void EXFileManager::OpenSoundBankFile(XFileHandle *a1) {
    a1->m_19C = 0;
    m_48->OpenFile(a1, -1);
}
