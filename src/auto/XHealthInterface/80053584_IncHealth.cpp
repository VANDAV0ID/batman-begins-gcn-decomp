// @match IncHealth__16XHealthInterfacel
// 0x80053584, 76 bytes: XHealthInterface::IncHealth(long)
struct XHealthInterface;
struct XItemHandler_Player;
struct XHealthInterface {
    void IncHealth(long);
    long GetPlayer(void);
    void UpdateLifeChanges(signed char);
};
struct XItemHandler_Player {
    void IncHealth(long);
};
void XHealthInterface::IncHealth(long a1) {
    XItemHandler_Player *v1;
    v1 = (XItemHandler_Player *)GetPlayer();
    if (v1 == 0) {
        return;
    }
    v1->IncHealth(a1);
    UpdateLifeChanges(0);
}
