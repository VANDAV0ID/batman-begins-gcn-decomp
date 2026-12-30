// @match Draw__12EXWidgetPage
// 0x80283AD8, 244 bytes: EXWidgetPage::Draw(void)
struct EXWidgetPage;
struct EXWidgetWindow;
struct S_o0_4C;
struct S_v4;
struct S_v5;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXWidgetPage {
    void Draw(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x16];
    unsigned short m_46;
    char pad_48[0x14];
    unsigned long m_5C;
    char pad_60[0x2E0];
    unsigned char m_340;
};
struct EXWidgetWindow {
    void Draw(void);
};
struct S_o0_4C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v4_base {
    char pad_0[0x48];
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
};
struct S_v4 : S_v4_base {
};
struct S_v5_base {
    char pad_0[0x48];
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
};
struct S_v5 : S_v5_base {
};
void EXWidgetPage::Draw(void) {
    long v1;
    long v2;
    S_v4 *v4;
    S_v5 *v5;
    v1 = 1;
    if ((m_46 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    while (v2 < (long)Obj((S_o0_4C *)((char *)this + 76))->m_8) {
        v4 = (S_v4 *)At(Obj((S_o0_4C *)((char *)this + 76))->m_C, v2);
        if (m_340 == 0 || (long)m_5C != (long)v4) {
            v4->vf_058();
        }
        v2 = v2 + 1;
    }
    if (m_340 != 0 && m_5C != 0) {
        ((EXWidgetWindow *)((char *)this + 96))->Draw();
        v5 = (S_v5 *)m_5C;
        v5->vf_058();
    }
    if (m_2C == 0) {
        return;
    }
    ((void (*)(char *, long))m_2C)((char *)this, 5);
}
