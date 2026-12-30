// @match _._10EXInfoTree
// 0x80314934, 32 bytes: EXInfoTree::~EXInfoTree(void)
struct EXDebugTree;
struct EXInfoTree;
struct EXDebugTree {
    ~EXDebugTree(void);
};
struct EXInfoTree : EXDebugTree {
    ~EXInfoTree(void);
};
EXInfoTree::~EXInfoTree(void) {
}
