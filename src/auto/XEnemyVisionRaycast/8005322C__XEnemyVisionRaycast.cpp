// @match _._19XEnemyVisionRaycast
// 0x8005322C, 52 bytes: XEnemyVisionRaycast::~XEnemyVisionRaycast(void)
struct XEnemyVisionRaycast;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XEnemyVision {
    ~XEnemyVision(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRaycast : XEnemyVision {
    ~XEnemyVisionRaycast(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XEnemyVisionRaycast::~XEnemyVisionRaycast(void) {
}
