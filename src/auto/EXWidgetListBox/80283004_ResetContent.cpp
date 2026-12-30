// @match ResetContent__15EXWidgetListBox
// 0x80283004, 192 bytes: EXWidgetListBox::ResetContent(void)
struct EXWidgetListBox;
struct S_i0;
struct S_o0_4C;
struct S_v3;
template <class T0, class T1> struct EXArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXWidgetListBox {
    struct LBITEM;
    struct LBITEM;
    void ResetContent(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0xF28];
    unsigned long m_F58;
};
template <> struct EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &> {
    void SetSize(int, int);
};
struct S_i0 {
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x4];
};
struct S_o0_4C {
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct S_v3_base {
    char pad_0[0x48];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v3 : S_v3_base {
};
void EXWidgetListBox::ResetContent(void) {
    long v1;
    S_v3 *v3;
    if (m_2C) {
        ((void (*)(char *, long))m_2C)((char *)this, 6);
    }
    v1 = 0;
    while (v1 < (long)Obj((S_o0_4C *)((char *)this + 76))->m_8) {
        v3 = (S_v3 *)At(Obj((S_o0_4C *)((char *)this + 76))->m_C, v1).m_10;
        if (v3) {
            v3->vf_00C(3);
            At(Obj((S_o0_4C *)((char *)this + 76))->m_C, v1).m_10 = 0;
        }
        v1 = v1 + 1;
    }
    ((EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &> *)Obj((S_o0_4C *)((char *)this + 76)))->SetSize(0, -1);
    m_F58 = -1;
}
