// @match OpenAudioFile__13EXFileManagerP11XFileHandle
// 0x802DD614, 48 bytes: EXFileManager::OpenAudioFile(XFileHandle *)
struct AsyncFile;
struct EXFileManager;
struct XFileHandle;
struct AsyncFile {
    void OpenFile(XFileHandle *, unsigned long);
};
struct EXFileManager {
    void OpenAudioFile(XFileHandle *);
    char pad_0[0x4C];
    AsyncFile *m_4C;
};
struct XFileHandle {
    char pad_0[0x19C];
    short m_19C;
};
void EXFileManager::OpenAudioFile(XFileHandle *a1) {
    a1->m_19C = 0;
    m_4C->OpenFile(a1, -1);
}
