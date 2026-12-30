// @match Initialise__35XItemHandler_ScriptGrenadeFlashBang
// 0x8016E3E0, 48 bytes: XItemHandler_ScriptGrenadeFlashBang::Initialise(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptGrenadeFlashBang;
struct XItemHandler_ScriptBase {
    long Initialise(void);
};
struct XItemHandler_ScriptGrenadeFlashBang {
    long Initialise(void);
};
long XItemHandler_ScriptGrenadeFlashBang::Initialise(void) {
    if (((XItemHandler_ScriptBase *)this)->Initialise() == 0) {
        return 0;
    }
    return 1;
}
