// @match _._5XIcon
// 0x800825A0, 76 bytes: XIcon::~XIcon(void)
struct XIcon;
struct XIcon {
    ~XIcon(void);
    void DestroyItem(void);
    char pad_0[0x2C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XIcon::~XIcon(void) {
    DestroyItem();
}
