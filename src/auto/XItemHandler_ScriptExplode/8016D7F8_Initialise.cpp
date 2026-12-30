// @match Initialise__26XItemHandler_ScriptExplode
// 0x8016D7F8, 48 bytes: XItemHandler_ScriptExplode::Initialise(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ScriptExplode;
struct XItemHandler_BaseScript {
    long Initialise(void);
};
struct XItemHandler_ScriptExplode {
    long Initialise(void);
};
long XItemHandler_ScriptExplode::Initialise(void) {
    if (((XItemHandler_BaseScript *)this)->Initialise() == 0) {
        return 0;
    }
    return 1;
}
