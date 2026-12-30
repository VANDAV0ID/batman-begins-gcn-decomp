// @match _._5EXWnd
// 0x802A6CA4, 112 bytes: EXWnd::~EXWnd(void)
struct EXBaseWnd;
struct EXWnd;
struct EXBaseWnd {
    ~EXBaseWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXWnd : EXBaseWnd {
    ~EXWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x1C];
    unsigned long m_188;
    char pad_18C[0x10];
    unsigned long m_19C;
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
void EXFree(void *);
EXWnd::~EXWnd(void) {
    unsigned long v1;
    v1 = m_19C;
    if (v1) {
        EXAllocSetCacheDel((void *)v1, 4, 0, 0);
        m_19C = 0;
    }
    EXFree((void *)m_188);
}
