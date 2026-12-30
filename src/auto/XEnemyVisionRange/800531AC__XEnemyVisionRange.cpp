// @match _._17XEnemyVisionRange
// 0x800531AC, 52 bytes: XEnemyVisionRange::~XEnemyVisionRange(void)
struct XEnemyVisionRange;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XEnemyVision {
    ~XEnemyVision(void) {}
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRange : XEnemyVision {
    ~XEnemyVisionRange(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XEnemyVisionRange::~XEnemyVisionRange(void) {
}
