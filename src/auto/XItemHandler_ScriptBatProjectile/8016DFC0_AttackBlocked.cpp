// @match AttackBlocked__32XItemHandler_ScriptBatProjectileP12XItemHandlerUc
// 0x8016DFC0, 8 bytes: XItemHandler_ScriptBatProjectile::AttackBlocked(XItemHandler *, unsigned char)
struct XItemHandler;
struct XItemHandler_ScriptBatProjectile;
struct XItemHandler_ScriptBatProjectile {
    long AttackBlocked(XItemHandler *, unsigned char);
};
long XItemHandler_ScriptBatProjectile::AttackBlocked(XItemHandler *a1, unsigned char a2) {
    return 1;
}
