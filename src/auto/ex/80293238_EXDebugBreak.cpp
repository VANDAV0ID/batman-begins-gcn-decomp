// @match EXDebugBreak__2ex
// 0x80293238, 4 bytes: ex::EXDebugBreak(void)
struct ex;
struct ex {
    static void EXDebugBreak(void);
};
void ex::EXDebugBreak(void) {
}
