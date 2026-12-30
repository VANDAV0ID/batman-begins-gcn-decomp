// @match HitByObject__8XEnemyAIP12XItemHandlerfScScSc
// 0x80053094, 8 bytes: XEnemyAI::HitByObject(XItemHandler *, float, signed char, signed char, signed char)
struct XEnemyAI;
struct XItemHandler;
struct XEnemyAI {
    long HitByObject(XItemHandler *, float, signed char, signed char, signed char);
};
long XEnemyAI::HitByObject(XItemHandler *a1, float a2, signed char a3, signed char a4, signed char a5) {
    return 1;
}
