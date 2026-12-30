// @match _._14EXSwooshSysMgr
// 0x8027B4CC, 96 bytes: EXSwooshSysMgr::~EXSwooshSysMgr(void)
struct EXSwooshSysMgr;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXEffectsSysMgr {
    ~EXEffectsSysMgr(void) {}
    virtual void vf_008(void);
};
struct EXSwooshSysMgr : EXEffectsSysMgr {
    ~EXSwooshSysMgr(void);
    void DeleteAllSystems(void);
    virtual void vf_00C(void);
    char pad_4[0xC];
    unsigned long m_10;
};
void EXFree(void *);
EXSwooshSysMgr::~EXSwooshSysMgr(void) {
    DeleteAllSystems();
    EXFree((void *)m_10);
}
