// @match DoStandardChecks__17XItemHandler_Hero
// 0x800DE3B0, 76 bytes: XItemHandler_Hero::DoStandardChecks(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    long DoStandardChecks(void);
    void SetupFallStart(unsigned long);
};
struct XItemHandler_Player {
    long CheckFall(void);
};
long XItemHandler_Hero::DoStandardChecks(void) {
    if (((XItemHandler_Player *)this)->CheckFall() == 0) {
        return 0;
    }
    SetupFallStart(0x9000005);
    return 1;
}
