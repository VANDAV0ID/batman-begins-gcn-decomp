// @match OnLoadFile__9EXFileSysP6EXFile
// 0x801DBA88, 144 bytes: EXFileSys::OnLoadFile(EXFile *)
struct EXDList;
struct EXDListItem;
struct EXFile;
struct EXFileSys;
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct EXFile {
    char pad_0[0x14];
    unsigned char m_14;
};
struct EXFileSys {
    EXFile *OnLoadFile(EXFile *);
    static void WaitSyncOnFile(EXFile *, signed char);
    long OnQueueFile(EXFile *, unsigned long, signed char);
};
EXFile *EXFileSys::OnLoadFile(EXFile *a1) {
    if (a1->m_14 == 2) {
        EXFileSys::WaitSyncOnFile(a1, 1);
    }
    if (a1->m_14 == 0) {
        if (((EXDList *)((char *)this + 24))->IsMember((EXDListItem *)a1)) {
            return a1;
        }
        if (OnQueueFile(a1, 0x7FFFFFFF, 1) == 0) {
            return 0;
        }
    }
    return a1;
}
