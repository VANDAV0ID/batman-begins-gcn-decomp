// @match SetHealth__16XHealthInterfacel
// 0x80053698, 76 bytes: XHealthInterface::SetHealth(long)
struct XHealthInterface;
struct XItemHandler_Player;
struct XHealthInterface {
    void SetHealth(long);
    long GetPlayer(void);
    void UpdateLifeChanges(signed char);
};
struct XItemHandler_Player {
    void SetHealth(long);
};
void XHealthInterface::SetHealth(long a1) {
    XItemHandler_Player *v1;
    v1 = (XItemHandler_Player *)GetPlayer();
    if (v1 == 0) {
        return;
    }
    v1->SetHealth(a1);
    UpdateLifeChanges(0);
}
