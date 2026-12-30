// @match SetActive__13EX6DBodyGroupSc
// 0x8025D3A4, 160 bytes: EX6DBodyGroup::SetActive(signed char)
struct EX6DBodyGroup;
struct S_o0_60;
struct S_v5;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EX6DBodyGroup {
    void SetActive(signed char);
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0x53];
    unsigned char m_59;
};
struct S_o0_60 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v5_base {
    char pad_0[0xC];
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
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(long);
};
struct S_v5 : S_v5_base {
    char pad_10[0x49];
    signed char m_59;
};
void EX6DBodyGroup::SetActive(signed char a1) {
    unsigned long v2;
    S_v5 *v5;
    long v6;
    m_59 = a1;
    if (a1) {
        m_4 &= 65503;
    } else {
        m_4 |= 32;
    }
    v2 = Obj((S_o0_60 *)((char *)this + 96))->m_8;
    v6 = 0;
    while (v6 < (long)v2) {
        v5 = (S_v5 *)At(Obj((S_o0_60 *)((char *)this + 96))->m_C, v6);
        if (v5->m_59 != a1) {
            v5->vf_06C(a1);
        }
        v6 = v6 + 1;
    }
}
