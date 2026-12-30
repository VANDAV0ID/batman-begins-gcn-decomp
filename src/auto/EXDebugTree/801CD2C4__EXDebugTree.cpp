// @match _._11EXDebugTree
// 0x801CD2C4, 96 bytes: EXDebugTree::~EXDebugTree(void)
struct EXDebugTree;
struct EXDebugTreeItem;
struct EXDebugTreeSection;
template <class T0, class T1> struct EXArray;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
template <> struct EXArray<EXDebugTreeItem, EXDebugTreeItem &> {
    ~EXArray(void);
    long m_0[1];
};
template <> struct EXArray<EXDebugTreeSection, EXDebugTreeSection &> {
    ~EXArray(void);
    long m_0[1];
};
struct EXDebugTree {
    ~EXDebugTree(void);
    EXArray<EXDebugTreeSection, EXDebugTreeSection &> m_0;
    char pad_4[0x10];
    EXArray<EXDebugTreeItem, EXDebugTreeItem &> m_14;
    char pad_18[0x10];
    virtual void vf_008(void);
};
void EXFree(void *);
EXDebugTree::~EXDebugTree(void) {
}
