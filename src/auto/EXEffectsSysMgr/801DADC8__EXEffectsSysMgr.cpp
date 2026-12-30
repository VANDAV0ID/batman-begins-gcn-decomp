// @match _._15EXEffectsSysMgr
// 0x801DADC8, 52 bytes: EXEffectsSysMgr::~EXEffectsSysMgr(void)
struct EXEffectsSysMgr;
struct EXEffectsSysMgr {
    ~EXEffectsSysMgr(void);
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXEffectsSysMgr::~EXEffectsSysMgr(void) {
}
