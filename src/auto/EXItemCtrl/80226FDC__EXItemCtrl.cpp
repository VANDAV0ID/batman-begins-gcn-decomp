// @match _._10EXItemCtrl
// 0x80226FDC, 52 bytes: EXItemCtrl::~EXItemCtrl(void)
struct EXItemCtrl;
struct EXItemCtrl {
    ~EXItemCtrl(void);
    char pad_0[0x3C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXItemCtrl::~EXItemCtrl(void) {
}
