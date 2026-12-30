// @match AttackZoneCollision__29XBatProjectileElectroBatarangR29XReaction_AttackZoneCollision
// 0x8004E370, 132 bytes: XBatProjectileElectroBatarang::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct S_XReaction_AttackZoneCollision_40;
struct S_gpPlayerItem;
struct XBatProjectileElectroBatarang;
struct XItem;
struct XItemHandler_Hero;
struct XItemHandler_ScriptExplode;
struct XReaction_AttackZoneCollision;
struct S_XReaction_AttackZoneCollision_40 {
    XItem *m_0;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    XItemHandler_Hero *m_14C;
};
struct XBatProjectileElectroBatarang_base {
    XItem *m_0;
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
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void PostGadgetReaction(XItem *, float, float, long);
};
struct XBatProjectileElectroBatarang : XBatProjectileElectroBatarang_base {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
    char pad_8[0x4A0];
    unsigned long m_4A8;
};
struct XItem {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_Hero {
    void ResetBatarangTimer(void);
};
struct XItemHandler_ScriptExplode {
    static void CreateExplosion(XItem *, unsigned long);
};
struct XReaction_AttackZoneCollision {
    char pad_0[0x40];
    S_XReaction_AttackZoneCollision_40 *m_40;
};
extern "C" S_gpPlayerItem *gpPlayerItem;
long XBatProjectileElectroBatarang::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    XItem *v1;
    gpPlayerItem->m_14C->ResetBatarangTimer();
    XItemHandler_ScriptExplode::CreateExplosion(m_0, m_4A8);
    v1 = m_0;
    v1->m_C |= 16;
    PostGadgetReaction(a1.m_40->m_0, 0.0f, 0.0f, -1);
    return 1;
}
