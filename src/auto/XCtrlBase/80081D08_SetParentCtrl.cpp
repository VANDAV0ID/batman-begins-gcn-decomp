// @match SetParentCtrl__9XCtrlBaseP9XCtrlBase
// 0x80081D08, 272 bytes: XCtrlBase::SetParentCtrl(XCtrlBase *)
struct EXRect;
struct S_at1;
struct S_at2;
struct XCtrlBase;
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    long m_0;
    long m_4;
    long m_8;
    long m_C;
};
struct S_at1 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_at2 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct XCtrlBase_base {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x8];
    unsigned long m_18;
    unsigned long m_1C;
    char pad_20[0x34];
    XCtrlBase *m_54;
    char pad_58[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void GetCtrlPos(long *, long *);
};
struct XCtrlBase : XCtrlBase_base {
    void SetParentCtrl(XCtrlBase *);
};
void XCtrlBase::SetParentCtrl(XCtrlBase *a1) {
    long l8;
    long l12;
    long v1;
    long v2;
    char *v3;
    char *v4;
    m_54 = a1;
    if (a1) {
        l8 = 0;
        l12 = 0;
        GetCtrlPos(&l8, &l12);
        v1 = l8 + m_18;
        v2 = l12 + m_1C;
        l8 = v1;
        l12 = v2;
        ((void (*)(char *, long, long, long, long))(*(S_at1 * *)((char *)this + 100))->m_2C)((char *)this, 39, 0, (unsigned short)v1 | (v2 << 16), 0);
        m_8 = l8;
        m_C = l12;
        return;
    }
    __typeof__(*(unsigned short *)((char *)this + 26)) t1 = *(unsigned short *)((char *)this + 26);
    ((void (*)(char *, long, long, long, long))(*(S_at2 * *)((char *)this + 100))->m_2C)((char *)this, 39, 0, t1 | (m_1C << 16), 0);
    v3 = (char *)this + 24;
    v4 = (char *)this + 8;
    *(EXRect *)((char *)this + 8) = *(EXRect *)((char *)this + 24);
}
