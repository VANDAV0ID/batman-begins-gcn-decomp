// @match _._10EXFileList
// 0x801DC76C, 96 bytes: EXFileList::~EXFileList(void)
struct EXFileList;
struct EXStringArray;
struct EXStringArray {
    ~EXStringArray(void);
};
struct EXFileList {
    ~EXFileList(void);
    char pad_0[0xC];
    EXStringArray m_C;
    char pad_10[0x18];
    unsigned long m_28;
    char pad_2C[0x4];
    unsigned long m_30;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXFileList::~EXFileList(void) {
    unsigned long v1;
    v1 = m_30;
    if (v1) {
        EXFree((void *)v1);
    }
    EXFree((void *)m_28);
}
