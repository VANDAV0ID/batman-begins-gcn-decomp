// @match __10EXInfoTreeUlUl
// 0x801CDC70, 60 bytes: EXInfoTree::EXInfoTree(unsigned long, unsigned long)
struct EXDebugTree;
struct EXInfoTree;
struct EXDebugTree {
    EXDebugTree(unsigned long, unsigned long);
    char pad_0[0x28];
    virtual void vf_008(void);
};
struct EXInfoTree : EXDebugTree {
    EXInfoTree(unsigned long, unsigned long);
    virtual void vf_00C(void);
};
EXInfoTree::EXInfoTree(unsigned long a1, unsigned long a2) : EXDebugTree(a1, a2) {
}
