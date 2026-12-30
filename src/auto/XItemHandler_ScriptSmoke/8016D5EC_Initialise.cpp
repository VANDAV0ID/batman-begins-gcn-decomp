// @match Initialise__24XItemHandler_ScriptSmoke
// 0x8016D5EC, 48 bytes: XItemHandler_ScriptSmoke::Initialise(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptSmoke;
struct XItemHandler_ScriptBase {
    long Initialise(void);
};
struct XItemHandler_ScriptSmoke {
    long Initialise(void);
};
long XItemHandler_ScriptSmoke::Initialise(void) {
    if (((XItemHandler_ScriptBase *)this)->Initialise() == 0) {
        return 0;
    }
    return 1;
}
