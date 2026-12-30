// @match _._7XString
// 0x80082A24, 76 bytes: XString::~XString(void)
struct XString;
struct XString {
    ~XString(void);
    void DestroyString(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XString::~XString(void) {
    DestroyString();
}
