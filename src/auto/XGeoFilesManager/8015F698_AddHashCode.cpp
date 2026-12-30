// @match AddHashCode__16XGeoFilesManagerUlSc
// 0x8015F698, 152 bytes: XGeoFilesManager::AddHashCode(unsigned long, signed char)
struct EXDList;
struct EXDListItem;
struct S_v1;
struct XFileInfo;
struct XGeoFilesManager;
struct EXDList {
    void AddHead(EXDListItem *);
};
struct S_v1 {
    char pad_0[0x10];
    unsigned long m_10;
    signed char m_14;
};
struct XFileInfo {
    XFileInfo(void);
    long m_0[10];
};
struct XGeoFilesManager {
    S_v1 *AddHashCode(unsigned long, signed char);
    long GetFileInfo(unsigned long, signed char);
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
S_v1 *XGeoFilesManager::AddHashCode(unsigned long a1, signed char a2) {
    S_v1 *v1;
    if (a1) {
        v1 = (S_v1 *)GetFileInfo(a1, -1);
        if (v1) {
            if (v1->m_14 == a2) {
                goto L5;
            }
            v1->m_14 = -1;
        } else {
            v1 = (S_v1 *)new XFileInfo;
            v1->m_10 = a1;
            v1->m_14 = a2;
            ((EXDList *)this)->AddHead((EXDListItem *)v1);
        }
L5:;
        return v1;
    }
    return 0;
}
