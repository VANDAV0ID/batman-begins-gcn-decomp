// @match EmptyList__17XEffectEntityList
// 0x8007B038, 208 bytes: XEffectEntityList::EmptyList(void)
struct S_v3;
struct S_v4;
struct S_v5;
struct XEffectEntityList;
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
    virtual long vf_034(long);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
    char pad_0[0x28];
    virtual void vf_008(long);
};
struct S_v4 : S_v4_base {
};
struct S_v5_base {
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
    virtual void vf_050(void);
    virtual void vf_054(void);
};
struct S_v5 : S_v5_base {
};
struct XEffectEntityList {
    void EmptyList(void);
    unsigned long *m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void XEffectEntityList::EmptyList(void) {
    long v1;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    v1 = 0;
    while (v1 < (long)m_8) {
        v3 = (S_v3 *)((unsigned long *)m_0)[v1];
        if (v3) {
            if (v3->vf_034(2)) {
                v4 = (S_v4 *)((unsigned long *)m_0)[v1];
                if (v4 == 0) {
                    goto L7;
                }
                v4->vf_008(3);
            } else {
                v5 = (S_v5 *)((unsigned long *)m_0)[v1];
                v5->vf_054();
            }
        }
L7:;
        ((unsigned long *)m_0)[v1] = 0;
        v1 = v1 + 1;
    }
    m_8 = 0;
}
