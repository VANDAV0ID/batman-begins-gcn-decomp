// @match DoHandlerPostUpdate__15XEnemyAIGeneric
// 0x80045528, 32 bytes: XEnemyAIGeneric::DoHandlerPostUpdate(void)
struct XEnemyAI;
struct XEnemyAIGeneric;
struct XEnemyAI {
    void DoHandlerPostUpdate(void);
};
struct XEnemyAIGeneric {
    void DoHandlerPostUpdate(void);
};
void XEnemyAIGeneric::DoHandlerPostUpdate(void) {
    ((XEnemyAI *)this)->DoHandlerPostUpdate();
}
