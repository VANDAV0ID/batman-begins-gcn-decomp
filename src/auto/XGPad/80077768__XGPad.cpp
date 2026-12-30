// @match _._5XGPad
// 0x80077768, 128 bytes: XGPad::~XGPad(void)
struct S_v1;
struct XGPad;
struct S_v1_base {
    char pad_0[0x10];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XGPad {
    ~XGPad(void);
    char pad_0[0x12C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XGPad::~XGPad(void) {
    S_v1 *v1;
    if (this) {
        v1 = (S_v1 *)((char *)this + 300);
        while ((char *)this != (char *)v1) {
            v1 = (S_v1 *)((char *)v1 + -20);
            v1->vf_008(0);
        }
    }
}
