// @match ProcessReaction__8XEnemyAIP9XReaction
// 0x8005304C, 8 bytes: XEnemyAI::ProcessReaction(XReaction *)
struct XEnemyAI;
struct XReaction;
struct XEnemyAI {
    long ProcessReaction(XReaction *);
};
long XEnemyAI::ProcessReaction(XReaction *a1) {
    return 1;
}
