// @match CreateObject__14XEnemyMobility
// 0x80035F58, 84 bytes: XEnemyMobility::CreateObject(void)
struct S_v1;
struct XEnemyMobility;
struct XFlags;
struct XMapRoute;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XEnemyMobility {
    XEnemyMobility(void) {}
    S_v1 *CreateObject(void);
    char pad_0[0x124];
    virtual void vf_008(void);
};
struct XFlags {
    void SetDirect(unsigned long);
};
struct XMapRoute {
    XMapRoute(void);
};
extern "C" void *__9XMapRoute(void *);
S_v1 *XEnemyMobility::CreateObject(void) {
    XEnemyMobility *v1;
    v1 = new XEnemyMobility;
    ((XFlags *)v1)->SetDirect(0);
    __9XMapRoute(((char *)v1 + 40));
    return (S_v1 *)v1;
}
