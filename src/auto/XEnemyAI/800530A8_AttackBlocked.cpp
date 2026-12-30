// @match AttackBlocked__8XEnemyAIP12XItemHandlerUc
// 0x800530A8, 8 bytes: XEnemyAI::AttackBlocked(XItemHandler *, unsigned char)
struct XEnemyAI;
struct XItemHandler;
struct XEnemyAI {
    long AttackBlocked(XItemHandler *, unsigned char);
};
long XEnemyAI::AttackBlocked(XItemHandler *a1, unsigned char a2) {
    return 1;
}
