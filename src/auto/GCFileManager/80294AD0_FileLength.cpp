// @match FileLength__13GCFileManagerP13AsyncFileData
// 0x80294AD0, 48 bytes: GCFileManager::FileLength(AsyncFileData *)
struct AsyncFileData;
struct GCFileManager;
struct S_v2;
struct AsyncFileData {
    char pad_0[0x1A8];
    unsigned long m_1A8;
};
struct GCFileManager {
    unsigned long FileLength(AsyncFileData *);
    char pad_0[0xC8];
    unsigned long m_C8;
};
struct S_v2 {
    char pad_0[0x34];
    unsigned long m_34;
};
extern "C" char lbl_803B2EB0[];
unsigned long GCFileManager::FileLength(AsyncFileData *a1) {
    long v1;
    S_v2 *v2;
    if (a1->m_1A8 == 0) {
        return 0;
    }
    v1 = m_C8 << 6;
    v2 = (S_v2 *)(v1 + lbl_803B2EB0);
    return v2->m_34;
}
