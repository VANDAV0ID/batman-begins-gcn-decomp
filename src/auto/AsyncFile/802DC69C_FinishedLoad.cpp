// @match FinishedLoad__9AsyncFileP13AsyncFileData
// 0x802DC69C, 152 bytes: AsyncFile::FinishedLoad(AsyncFileData *)
struct AsyncFile;
struct AsyncFileData;
struct EXSortList;
struct S_v3;
struct AsyncFile_base {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long FileType(void);
};
struct AsyncFile : AsyncFile_base {
    void FinishedLoad(AsyncFileData *);
};
struct AsyncFileData {
    unsigned long m_0;
    char pad_4[0x1C0];
    unsigned long m_1C4;
    unsigned long m_1C8;
};
struct EXSortList {
    void Add(void *, unsigned long);
};
struct S_v3 {
    EXSortList *m_0;
    unsigned long m_4;
};
extern "C" unsigned long lbl_803FBC9C;
extern "C" long OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(long);
void AsyncFile::FinishedLoad(AsyncFileData *a1) {
    unsigned long v1;
    unsigned long v2;
    S_v3 *v3;
    v1 = m_8;
    v2 = m_4 + 1;
    m_4 = v2 - (unsigned long)v2 / v1 * v1;
    a1->m_1C8 = 1;
    if (FileType() == 2) {
        a1->m_1C4 = 1;
        v3 = (S_v3 *)lbl_803FBC9C;
        v3->m_4 = OSDisableInterrupts();
        v3->m_0->Add((void *)a1, 0);
        OSRestoreInterrupts(v3->m_4);
    }
    a1->m_0 = 0;
}
