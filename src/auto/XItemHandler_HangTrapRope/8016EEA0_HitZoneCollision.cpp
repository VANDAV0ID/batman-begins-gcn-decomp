// @match HitZoneCollision__25XItemHandler_HangTrapRopeR26XReaction_HitZoneCollision
// 0x8016EEA0, 216 bytes: XItemHandler_HangTrapRope::HitZoneCollision(XReaction_HitZoneCollision &)
struct S_l8;
struct S_v1;
struct S_v3;
struct S_v5;
struct S_v6;
struct S_v6_14C;
struct S_v7;
struct XBatProjectileHoming;
struct XItemHandler_HangTrapRope;
struct XReaction_HitZoneCollision;
struct S_l8 {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x4];
    float m_14;
    char pad_18[0x80];
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v6 {
    char pad_0[0x14C];
    S_v6_14C *m_14C;
};
struct S_v6_14C {
    char pad_0[0x5C4];
    unsigned long m_5C4;
};
struct S_v7_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(char *, long);
};
struct S_v7 : S_v7_base {
};
struct XBatProjectileHoming {
    static char classXBatProjectileHoming[];
};
struct XItemHandler_HangTrapRope {
    void HitZoneCollision(XReaction_HitZoneCollision &);
    char pad_0[0x548];
    unsigned long m_548;
    unsigned long m_54C;
};
struct XReaction_HitZoneCollision {
    char pad_0[0x40];
    unsigned long m_40;
};
void XItemHandler_HangTrapRope::HitZoneCollision(XReaction_HitZoneCollision &a1) {
    S_l8 l8;
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    S_v6 *v6;
    S_v7 *v7;
    v1 = (S_v1 *)a1.m_40;
    v2 = XBatProjectileHoming::classXBatProjectileHoming;
    v3 = (S_v3 *)v1->vf_008();
    do {
        if ((char *)v3 == (char *)v2) {
            v4 = 1;
            goto L5;
        }
        v3 = (S_v3 *)v3->m_0;
    } while (v3);
    v4 = 0;
L5:;
    if (v4 == 0) {
        return;
    }
    v5 = (S_v5 *)m_548;
    if (v5) {
        v5->m_C |= 16;
    }
    v6 = (S_v6 *)m_54C;
    if (v6 == 0) {
        return;
    }
    l8.m_C = 0x160000C3;
    l8.m_14 = 0.0f;
    v7 = (S_v7 *)v6->m_14C;
    v7->vf_01C((char *)&l8, 0);
    v6->m_14C->m_5C4 = 0;
    m_54C = 0;
}
