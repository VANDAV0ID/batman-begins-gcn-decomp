// @match GetRuntimeClass__C24XItemHandler_PathTrigger
// 0x801A3CA8, 12 bytes: XItemHandler_PathTrigger::GetRuntimeClass(void) const
struct XItemHandler_PathTrigger;
struct XItemHandler_PathTrigger {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_PathTrigger[];
};
char *XItemHandler_PathTrigger::GetRuntimeClass(void) const {
    return XItemHandler_PathTrigger::classXItemHandler_PathTrigger;
}
