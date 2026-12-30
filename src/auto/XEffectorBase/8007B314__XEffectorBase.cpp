// @match _._13XEffectorBase
// 0x8007B314, 208 bytes: XEffectorBase::~XEffectorBase(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct XEffectorBase;
struct S_v1 {
    unsigned long m_0;
};
struct S_v2_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual long vf_050(void);
};
struct S_v2 : S_v2_base {
    unsigned long m_2C;
};
struct S_v3_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual long vf_050(void);
};
struct S_v3 : S_v3_base {
    char pad_2C[0x4];
    unsigned long m_30;
};
struct XEffectorBase {
    ~XEffectorBase(void);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEffectorBase::~XEffectorBase(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (S_v1 *)m_0;
    if (v1 != 0 && (long)m_4 > 0) {
        v2 = (S_v2 *)v1->m_0;
        if (v2 != 0 && v2->vf_050() == 4) {
            v2->m_2C = 0;
        }
        v3 = (S_v3 *)*(unsigned long *)((m_4 << 2) + m_0 + -4);
        if (v3 != 0 && v3->vf_050() == 4) {
            v3->m_30 = 0;
        }
    }
}
