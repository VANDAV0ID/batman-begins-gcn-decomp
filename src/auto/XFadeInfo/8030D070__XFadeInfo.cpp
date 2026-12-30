// @match _._9XFadeInfo
// 0x8030D070, 52 bytes: XFadeInfo::~XFadeInfo(void)
struct XFadeInfo;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XVisBaseData {
    ~XVisBaseData(void) {}
    virtual void vf_008(void);
};
struct XFadeInfo : XVisBaseData {
    ~XFadeInfo(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XFadeInfo::~XFadeInfo(void) {
}
