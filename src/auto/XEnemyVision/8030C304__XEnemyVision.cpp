// @match _._12XEnemyVision
// 0x8030C304, 52 bytes: XEnemyVision::~XEnemyVision(void)
struct XEnemyVision;
struct XEnemyVision {
    ~XEnemyVision(void);
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEnemyVision::~XEnemyVision(void) {
}
