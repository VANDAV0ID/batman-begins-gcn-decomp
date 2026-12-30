// @match AttackZoneCollision__19XItemHandler_PlayerR29XReaction_AttackZoneCollision
// 0x8010B518, 8 bytes: XItemHandler_Player::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct XItemHandler_Player;
struct XReaction_AttackZoneCollision;
struct XItemHandler_Player {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
};
long XItemHandler_Player::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    return 1;
}
