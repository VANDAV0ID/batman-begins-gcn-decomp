// @match Initialise__28XItemHandler_ScriptFlashBang
// 0x8016E03C, 48 bytes: XItemHandler_ScriptFlashBang::Initialise(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptFlashBang;
struct XItemHandler_ScriptBase {
    long Initialise(void);
};
struct XItemHandler_ScriptFlashBang {
    long Initialise(void);
};
long XItemHandler_ScriptFlashBang::Initialise(void) {
    if (((XItemHandler_ScriptBase *)this)->Initialise() == 0) {
        return 0;
    }
    return 1;
}
