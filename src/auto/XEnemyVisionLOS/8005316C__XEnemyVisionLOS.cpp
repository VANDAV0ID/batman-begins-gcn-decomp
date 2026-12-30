// @match _._15XEnemyVisionLOS
// 0x8005316C, 52 bytes: XEnemyVisionLOS::~XEnemyVisionLOS(void)
struct XEnemyVisionLOS;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XEnemyVision {
    ~XEnemyVision(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionLOS : XEnemyVision {
    ~XEnemyVisionLOS(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XEnemyVisionLOS::~XEnemyVisionLOS(void) {
}
