// @match _._20XEnemyVisionRangeLOS
// 0x800531EC, 52 bytes: XEnemyVisionRangeLOS::~XEnemyVisionRangeLOS(void)
struct XEnemyVisionRangeLOS;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XEnemyVision {
    ~XEnemyVision(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRangeLOS : XEnemyVision {
    ~XEnemyVisionRangeLOS(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XEnemyVisionRangeLOS::~XEnemyVisionRangeLOS(void) {
}
