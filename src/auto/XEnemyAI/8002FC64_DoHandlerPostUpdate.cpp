// @match DoHandlerPostUpdate__8XEnemyAI
// 0x8002FC64, 8 bytes: XEnemyAI::DoHandlerPostUpdate(void)
struct XEnemyAI;
struct XEnemyAI {
    long DoHandlerPostUpdate(void);
};
long XEnemyAI::DoHandlerPostUpdate(void) {
    return 1;
}
