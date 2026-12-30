// @match _._19EXItemCtrl_SnapShot
// 0x8022CF40, 100 bytes: EXItemCtrl_SnapShot::~EXItemCtrl_SnapShot(void)
struct EXItemCtrl_SnapShot;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXItemCtrl {
    ~EXItemCtrl(void) {}
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_SnapShot : EXItemCtrl {
    ~EXItemCtrl_SnapShot(void);
    virtual void vf_00C(void);
    char pad_40[0x8];
    unsigned long m_48;
};
void EXFree(void *);
EXItemCtrl_SnapShot::~EXItemCtrl_SnapShot(void) {
    unsigned long v1;
    v1 = m_48;
    if (v1) {
        EXFree((void *)v1);
    }
}
