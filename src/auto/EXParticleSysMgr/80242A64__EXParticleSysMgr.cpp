// @match _._16EXParticleSysMgr
// 0x80242A64, 104 bytes: EXParticleSysMgr::~EXParticleSysMgr(void)
struct EXParticleSysMgr;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXEffectsSysMgr {
    ~EXEffectsSysMgr(void) {}
    virtual void vf_008(void);
};
struct EXParticleSysMgr : EXEffectsSysMgr {
    ~EXParticleSysMgr(void);
    void DeleteAllSystems(void);
    virtual void vf_00C(void);
    char pad_4[0xC];
    unsigned long m_10;
    char pad_14[0xC];
    unsigned long m_20;
};
void EXFree(void *);
EXParticleSysMgr::~EXParticleSysMgr(void) {
    DeleteAllSystems();
    EXFree((void *)m_20);
    EXFree((void *)m_10);
}
