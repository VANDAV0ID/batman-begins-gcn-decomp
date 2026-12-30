// @match _._11XTextHudObj
// 0x8005A790, 112 bytes: XTextHudObj::~XTextHudObj(void)
struct XEffectMng;
struct XString;
struct XSuperString;
struct XTextHudObj;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XEffectMng {
    ~XEffectMng(void);
    long m_0[1];
};
struct XString {
    ~XString(void);
    long m_0[1];
};
struct XSuperString {
    ~XSuperString(void);
    long m_0[1];
};
struct XTextHudObj {
    ~XTextHudObj(void);
    void CloseDownForLevelChange(void);
    char pad_0[0x1C];
    XString m_1C;
    char pad_20[0x18];
    XSuperString m_38;
    char pad_3C[0x30];
    XEffectMng m_6C;
    char pad_70[0x4C];
    virtual void vf_008(void);
};
void EXFree(void *);
XTextHudObj::~XTextHudObj(void) {
    CloseDownForLevelChange();
}
