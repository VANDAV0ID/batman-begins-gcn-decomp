// @match SetLodMax__21EXItemAnimator_ScriptUl
// 0x80224B24, 104 bytes: EXItemAnimator_Script::SetLodMax(unsigned long)
struct EXItemAnimator_Script;
struct S_v2;
struct S_v4;
struct EXItemAnimator_Script {
    void SetLodMax(unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x10];
    unsigned char m_124;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v4_base {
    char pad_0[0x18];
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
    virtual void vf_05C(long);
};
struct S_v4 : S_v4_base {
};
void EXItemAnimator_Script::SetLodMax(unsigned long a1) {
    unsigned char v1;
    S_v2 *v2;
    S_v4 *v4;
    long v5;
    v1 = m_124;
    v2 = (S_v2 *)m_110;
    v5 = 0;
    while (v5 < v1) {
        v4 = (S_v4 *)v2->m_8;
        if (v4) {
            v4->vf_05C(a1);
        }
        v2 = (S_v2 *)((char *)v2 + 32);
        v5 = v5 + 1;
    }
}
