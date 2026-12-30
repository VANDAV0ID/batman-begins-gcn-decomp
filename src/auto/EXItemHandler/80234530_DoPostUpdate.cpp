// @match DoPostUpdate__13EXItemHandler
// 0x80234530, 8 bytes: EXItemHandler::DoPostUpdate(void)
struct EXItemHandler;
struct EXItemHandler {
    long DoPostUpdate(void);
};
long EXItemHandler::DoPostUpdate(void) {
    return 1;
}
