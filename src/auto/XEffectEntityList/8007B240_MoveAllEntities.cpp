// @match MoveAllEntities__17XEffectEntityListll
// 0x8007B240, 152 bytes: XEffectEntityList::MoveAllEntities(long, long)
struct S_v3;
struct S_v4;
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
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(long, long);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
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
    virtual void vf_044(long, long);
};
struct S_v4 : S_v4_base {
};
struct XEffectEntityList {
    void MoveAllEntities(long, long);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void XEffectEntityList::MoveAllEntities(long a1, long a2) {
    long v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v1 = v1 + 1;
        v3 = (S_v3 *)*(unsigned long *)(v2 + m_0);
        v3->vf_048(a1, a2);
        v4 = (S_v4 *)*(unsigned long *)(v2 + m_0);
        v2 = v2 + 4;
        v4->vf_044(a1, a2);
    } while (v1 < (long)m_8);
}
