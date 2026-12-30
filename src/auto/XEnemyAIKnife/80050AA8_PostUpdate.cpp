// @match PostUpdate__13XEnemyAIKnife
// 0x80050AA8, 108 bytes: XEnemyAIKnife::PostUpdate(void)
struct S_XEnemyAIKnife_4CC;
struct XEnemyAIKnife;
struct XEnemyAIWeapon;
struct S_XEnemyAIKnife_4CC {
    char pad_0[0x8];
    signed char m_8;
};
struct XEnemyAIKnife_base {
    char pad_0[0x4CC];
    S_XEnemyAIKnife_4CC *m_4CC;
    char pad_4D0[0x5C];
    unsigned long m_52C;
    char pad_530[0x70];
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
    virtual void DropWeapon(void);
};
struct XEnemyAIKnife : XEnemyAIKnife_base {
    void PostUpdate(void);
    char pad_5A4[0x44];
    unsigned char m_5E8;
};
struct XEnemyAIWeapon {
    void PostUpdate(void);
};
void XEnemyAIKnife::PostUpdate(void) {
    unsigned long v1;
    ((XEnemyAIWeapon *)this)->PostUpdate();
    if (m_5E8 == 0) {
        return;
    }
    v1 = m_52C;
    if (v1 == 0) {
        return;
    }
    if (m_4CC->m_8 > (long)v1) {
        return;
    }
    DropWeapon();
}
