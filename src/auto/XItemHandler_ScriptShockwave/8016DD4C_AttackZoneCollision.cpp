// @match AttackZoneCollision__28XItemHandler_ScriptShockwaveR29XReaction_AttackZoneCollision
// 0x8016DD4C, 32 bytes: XItemHandler_ScriptShockwave::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct S_v1;
struct XItemHandler_ScriptShockwave;
struct XReaction_AttackZoneCollision;
struct S_v1 {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct XItemHandler_ScriptShockwave {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
};
struct XReaction_AttackZoneCollision {
    char pad_0[0x40];
    unsigned long m_40;
};
long XItemHandler_ScriptShockwave::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    S_v1 *v1;
    v1 = (S_v1 *)a1.m_40;
    if (v1) {
        v1->m_3D0 |= 0x400000;
    }
    return 1;
}
