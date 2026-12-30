// @match _._8XPosCtrl
// 0x8007F7F0, 52 bytes: XPosCtrl::~XPosCtrl(void)
struct XPosCtrl;
struct XPosCtrl {
    ~XPosCtrl(void);
    char pad_0[0x2C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XPosCtrl::~XPosCtrl(void) {
}
