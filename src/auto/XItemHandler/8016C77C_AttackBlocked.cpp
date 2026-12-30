// @match AttackBlocked__12XItemHandlerP12XItemHandlerUc
// 0x8016C77C, 8 bytes: XItemHandler::AttackBlocked(XItemHandler *, unsigned char)
struct XItemHandler;
struct XItemHandler {
    long AttackBlocked(XItemHandler *, unsigned char);
};
long XItemHandler::AttackBlocked(XItemHandler *a1, unsigned char a2) {
    return 1;
}
