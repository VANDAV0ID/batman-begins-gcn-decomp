// @match __11XTextHudObj
// 0x8005A714, 124 bytes: XTextHudObj::XTextHudObj(void)
struct XEffectMng;
struct XFlags;
struct XString;
struct XSuperString;
struct XTextHudObj;
struct XEffectMng {
    XEffectMng(void);
};
struct XFlags {
    void SetDirect(unsigned long);
};
struct XString {
    XString(void);
    void ClearString(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
struct XSuperString {
    XSuperString(void);
};
struct XTextHudObj {
    XTextHudObj(void);
    void Initialise(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
extern "C" void *__10XEffectMng(void *);
extern "C" void *__12XSuperString(void *);
extern "C" void *__7XString(void *);
XTextHudObj::XTextHudObj(void) {
    XString *v1;
    v1 = (XString *)((char *)this + 28);
    __7XString(v1);
    v1->ClearString();
    v1->m_14 = 0;
    v1->m_18 = 0;
    __12XSuperString(((char *)this + 56));
    ((XFlags *)((char *)this + 104))->SetDirect(0);
    __10XEffectMng(((char *)this + 108));
    Initialise();
}
