// @match _._9EXBaseWnd
// 0x80287EC0, 172 bytes: EXBaseWnd::~EXBaseWnd(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct S_v1;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXEffectsSystems {
    ~EXEffectsSystems(void);
};
struct S_v1_base {
    char pad_0[0x18];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct EXBaseWnd {
    ~EXBaseWnd(void);
    void DeleteMem(void);
    void ReleaseItemEnvView(void);
    void DeleteInstanceManager(void);
    char pad_0[0xBC];
    unsigned long m_BC;
    char pad_C0[0xC];
    unsigned long m_CC;
    unsigned long m_D0;
    char pad_D4[0x4];
    unsigned long m_D8;
    char pad_DC[0x8C];
    virtual void vf_008(void);
};
void EXFree(void *);
EXBaseWnd::~EXBaseWnd(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_D8;
    delete v1;
    DeleteMem();
    ReleaseItemEnvView();
    v2 = m_D0;
    if (v2) {
        delete (EXEffectsSystems *)v2;
        m_D0 = 0;
    }
    DeleteInstanceManager();
    EXFree((void *)m_CC);
    EXFree((void *)m_BC);
}
