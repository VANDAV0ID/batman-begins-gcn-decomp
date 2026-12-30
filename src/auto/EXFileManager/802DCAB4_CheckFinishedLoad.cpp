// @match CheckFinishedLoad__13EXFileManageri
// 0x802DCAB4, 128 bytes: EXFileManager::CheckFinishedLoad(int)
struct AsyncFile;
struct AsyncFileData;
struct EXFileManager;
struct AsyncFile {
    void FinishedLoad(AsyncFileData *);
};
struct AsyncFileData {
    char pad_0[0x1B4];
    unsigned long m_1B4;
};
struct EXFileManager {
    void CheckFinishedLoad(int);
    unsigned long m_0;
    char pad_4[0x20];
    unsigned long m_24;
    unsigned long m_28;
    char pad_2C[0x54];
    unsigned long m_80[1];
    char pad_84[0x4];
    unsigned long m_88[1];
};
void EXFileManager::CheckFinishedLoad(int a1) {
    long v1;
    unsigned long v2;
    AsyncFileData *v3;
    v1 = 0;
    if (m_0 == 1) {
        v2 = m_80[a1];
        if (m_24 == v2 || m_28 == v2) {
            goto L4;
        }
    }
    v1 = 1;
L4:;
    if (v1 == 0) {
        return;
    }
    v3 = (AsyncFileData *)m_80[a1];
    if (v3->m_1B4) {
        return;
    }
    ((AsyncFile *)m_88[a1])->FinishedLoad(v3);
}
