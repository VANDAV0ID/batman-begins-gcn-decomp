// @match _._15EXBaseRenderEnv
// 0x802756A8, 52 bytes: EXBaseRenderEnv::~EXBaseRenderEnv(void)
struct EXBaseRenderEnv;
struct EXBaseRenderEnv {
    ~EXBaseRenderEnv(void);
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseRenderEnv::~EXBaseRenderEnv(void) {
}
