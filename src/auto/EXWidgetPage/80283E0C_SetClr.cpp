// @match SetClr__12EXWidgetPageRQ22ex5XRGBA
// 0x80283E0C, 116 bytes: EXWidgetPage::SetClr(ex::XRGBA &)
struct EXWidgetPage;
struct S_o0_4C;
struct S_v3;
struct ex;
template <class T> inline T *Obj(T *p) { return p; }
struct ex {
    struct XRGBA;
    struct XRGBA;
};
struct EXWidgetPage {
    void SetClr(ex::XRGBA &);
};
struct S_o0_4C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3_base {
    char pad_0[0x48];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(char *);
};
struct S_v3 : S_v3_base {
};
void EXWidgetPage::SetClr(ex::XRGBA &a1) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_4C *)((char *)this + 76))->m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (S_v3 *)*(unsigned long *)(Obj((S_o0_4C *)((char *)this + 76))->m_C + v2);
        v3->vf_028((char *)&a1);
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)Obj((S_o0_4C *)((char *)this + 76))->m_8);
}
