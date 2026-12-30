// @match GetGoldAnkhCount__16XHealthInterface
// 0x8005364C, 52 bytes: XHealthInterface::GetGoldAnkhCount(void)
struct XHealthInterface;
struct XItemHandler_Player;
struct XHealthInterface {
    long GetGoldAnkhCount(void);
    static long GetPlayer(void);
};
struct XItemHandler_Player {
    long GetGoldAnkhCount(void);
};
long XHealthInterface::GetGoldAnkhCount(void) {
    XItemHandler_Player *v1;
    v1 = (XItemHandler_Player *)XHealthInterface::GetPlayer();
    if (v1 == 0) {
        return 0;
    }
    return v1->GetGoldAnkhCount();
}
