// @match Initialise__28XItemHandler_ScriptShockwave
// 0x8016DD6C, 48 bytes: XItemHandler_ScriptShockwave::Initialise(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptShockwave;
struct XItemHandler_ScriptBase {
    long Initialise(void);
};
struct XItemHandler_ScriptShockwave {
    long Initialise(void);
};
long XItemHandler_ScriptShockwave::Initialise(void) {
    if (((XItemHandler_ScriptBase *)this)->Initialise() == 0) {
        return 0;
    }
    return 1;
}
