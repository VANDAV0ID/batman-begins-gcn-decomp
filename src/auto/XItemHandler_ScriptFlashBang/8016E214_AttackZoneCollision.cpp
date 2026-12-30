// @match AttackZoneCollision__28XItemHandler_ScriptFlashBangR29XReaction_AttackZoneCollision
// 0x8016E214, 76 bytes: XItemHandler_ScriptFlashBang::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct XItem;
struct XItemHandler_ScriptExplode;
struct XItemHandler_ScriptFlashBang;
struct XReaction_AttackZoneCollision;
struct XItem {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_ScriptExplode {
    static void CreateExplosion(XItem *, unsigned long);
};
struct XItemHandler_ScriptFlashBang {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
    XItem *m_0;
};
long XItemHandler_ScriptFlashBang::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    XItem *v1;
    XItemHandler_ScriptExplode::CreateExplosion(m_0, 0x4000D62);
    v1 = m_0;
    v1->m_C |= 16;
    return 1;
}
