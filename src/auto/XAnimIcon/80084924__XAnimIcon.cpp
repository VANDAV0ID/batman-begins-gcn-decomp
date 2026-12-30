// @match _._9XAnimIcon
// 0x80084924, 76 bytes: XAnimIcon::~XAnimIcon(void)
struct XAnimIcon;
struct XAnimIcon {
    ~XAnimIcon(void);
    void DestroyFrames(void);
    char pad_0[0x4C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XAnimIcon::~XAnimIcon(void) {
    DestroyFrames();
}
