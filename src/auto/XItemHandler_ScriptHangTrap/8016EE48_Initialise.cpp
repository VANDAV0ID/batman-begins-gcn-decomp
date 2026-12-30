// @match Initialise__27XItemHandler_ScriptHangTrap
// 0x8016EE48, 36 bytes: XItemHandler_ScriptHangTrap::Initialise(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ScriptHangTrap;
struct XItemHandler_BaseScript {
    void Initialise(void);
};
struct XItemHandler_ScriptHangTrap {
    long Initialise(void);
};
long XItemHandler_ScriptHangTrap::Initialise(void) {
    ((XItemHandler_BaseScript *)this)->Initialise();
    return 1;
}
