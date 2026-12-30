// @match _._9XFileInfo
// 0x8015E9B4, 88 bytes: XFileInfo::~XFileInfo(void)
struct EXDList;
struct XFileInfo;
struct EXDList {
    long RemoveHead(void);
};
struct XFileInfo {
    ~XFileInfo(void);
    char pad_0[0x20];
    unsigned long m_20;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XFileInfo::~XFileInfo(void) {
    goto L2;
    do {
        EXFree((void *)((EXDList *)((char *)this + 32))->RemoveHead());
L2:;
    } while (m_20);
}
