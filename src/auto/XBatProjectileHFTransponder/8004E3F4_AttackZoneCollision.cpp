// @match AttackZoneCollision__27XBatProjectileHFTransponderR29XReaction_AttackZoneCollision
// 0x8004E3F4, 356 bytes: XBatProjectileHFTransponder::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct EXRandClass;
struct S_XReaction_AttackZoneCollision_40;
struct S_gpPlayerItem;
struct S_l12;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct XBatProjectileHFTransponder;
struct XFearFactor;
struct XItem;
struct XItemHandler_Enemy;
struct XItemHandler_Hero;
struct XItemHandler_ScriptExplode;
struct XReaction_AttackZoneCollision;
template <class T> inline const T &Min(const T &a, const T &b) { if (a <= b) return a; return b; }
struct EXRandClass {
    long Rand32(void);
};
struct S_XReaction_AttackZoneCollision_40 {
    XItem *m_0;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    XItemHandler_Hero *m_14C;
};
struct S_l12 {
    float m_0;
};
struct S_l8 {
    float m_0;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct XBatProjectileHFTransponder_base {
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
struct XBatProjectileHFTransponder : XBatProjectileHFTransponder_base {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
    char pad_8[0x480];
    unsigned long m_488;
    char pad_48C[0x1C];
    unsigned long m_4A8;
    char pad_4AC[0x24];
    unsigned char m_4D0;
};
struct XFearFactor {
    static float m_AreaFear;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
    void StartEnemyBark(unsigned long);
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
extern "C" char g_EXRandClass;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XBatProjectileHFTransponder::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    S_l8 l8;
    S_l12 l12;
    S_v1 *v1;
    S_v2 *v2;
    gpPlayerItem->m_14C->ResetBatarangTimer();
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)a1.m_40;
    v1->m_C |= 16;
    if (IsKind(v2, (char *)XItemHandler_Enemy::classXItemHandler_Enemy)) {
        if (m_4D0 == 0) {
            m_488 = 0x40010FE;
            XItemHandler_ScriptExplode::CreateExplosion(m_0, m_4A8);
            m_4D0 = 1;
            if ((((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 3)) {
                ((XItemHandler_Enemy *)v2)->StartEnemyBark(0x4D80001E);
            } else {
                ((XItemHandler_Enemy *)v2)->StartEnemyBark(0x4D80002A);
            }
        }
        PostGadgetReaction(a1.m_40->m_0, 0.0f, 4e+01f, 260);
        XFearFactor::m_AreaFear = Min<float>(XFearFactor::m_AreaFear + 2e+01f, 1e+02f);
    }
    return 1;
}
