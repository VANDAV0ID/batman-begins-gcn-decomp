// @match GetHealthPerSegment__19XItemHandler_Player
// 0x800D4514, 96 bytes: XItemHandler_Player::GetHealthPerSegment(void)
struct XApp;
struct XItemHandler_Player;
struct XApp {
    long GameDifficulty(void);
};
struct XItemHandler_Player {
    static long GetHealthPerSegment(void);
};
extern "C" char theApp[];
long XItemHandler_Player::GetHealthPerSegment(void) {
    long v1;
    v1 = ((XApp *)theApp)->GameDifficulty();
    if (v1 != 1) {
        if (v1 <= 1) {
            if (v1 == 0) {
                goto L6;
            }
            goto L8;
        }
        if (v1 == 2) {
            goto L7;
        }
        goto L8;
L6:;
        return 5;
L7:;
        return 2;
    }
L8:;
    return 3;
}
