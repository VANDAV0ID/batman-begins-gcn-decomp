// @match _._7XButton
// 0x80056F58, 136 bytes: XButton::~XButton(void)
struct S_v2;
struct XButton;
struct S_v2_base {
    char pad_0[0x4C];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XButton {
    ~XButton(void);
    void DestroyButton(void);
    char pad_0[0xA4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XButton::~XButton(void) {
    char *v1;
    S_v2 *v2;
    DestroyButton();
    v1 = (char *)this + 160;
    if (this) {
        v2 = (S_v2 *)v1;
        while ((char *)this != (char *)v2) {
            v2 = (S_v2 *)((char *)v2 + -80);
            v2->vf_008(0);
        }
    }
}
