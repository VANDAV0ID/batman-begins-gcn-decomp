// @match Initialise__30XItemHandler_ScriptWaterRipple
// 0x8016D8C0, 48 bytes: XItemHandler_ScriptWaterRipple::Initialise(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptWaterRipple;
struct XItemHandler_ScriptBase {
    long Initialise(void);
};
struct XItemHandler_ScriptWaterRipple {
    long Initialise(void);
};
long XItemHandler_ScriptWaterRipple::Initialise(void) {
    if (((XItemHandler_ScriptBase *)this)->Initialise() == 0) {
        return 0;
    }
    return 1;
}
