// @match DoUpdate__26XItemHandler_ScriptExplode
// 0x8016D828, 36 bytes: XItemHandler_ScriptExplode::DoUpdate(void)
struct XItemHandler;
struct XItemHandler_ScriptExplode;
struct XItemHandler {
    void Vap(void);
};
struct XItemHandler_ScriptExplode {
    long DoUpdate(void);
};
long XItemHandler_ScriptExplode::DoUpdate(void) {
    ((XItemHandler *)this)->Vap();
    return 1;
}
