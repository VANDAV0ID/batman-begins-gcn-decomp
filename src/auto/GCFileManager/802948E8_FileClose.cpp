// @match FileClose__13GCFileManagerP13AsyncFileData
// 0x802948E8, 112 bytes: GCFileManager::FileClose(AsyncFileData *)
struct AsyncFileData;
struct GCFileManager;
struct S_el0;
struct AsyncFileData {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x1A0];
    unsigned long m_1A8;
};
struct GCFileManager {
    void FileClose(AsyncFileData *);
};
struct S_el0 {
    unsigned char m_0;
    char pad_1[0x3F];
};
extern "C" void DVDClose(long);
extern "C" char lbl_803B2EB0[];
void GCFileManager::FileClose(AsyncFileData *a1) {
    unsigned long v1;
    if (a1->m_4) {
        v1 = a1->m_1A8;
        if (v1) {
            DVDClose((long)((v1 << 6) + lbl_803B2EB0));
            ((S_el0 *)(lbl_803B2EB0 + -4))[a1->m_1A8].m_0 = 0;
        }
    }
    a1->m_4 = 0;
}
