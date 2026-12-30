// @match GetRuntimeClass__C30XItemHandler_ScriptEnemyMarker
// 0x801A3B30, 12 bytes: XItemHandler_ScriptEnemyMarker::GetRuntimeClass(void) const
struct XItemHandler_ScriptEnemyMarker;
struct XItemHandler_ScriptEnemyMarker {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptEnemyMarker[];
};
char *XItemHandler_ScriptEnemyMarker::GetRuntimeClass(void) const {
    return XItemHandler_ScriptEnemyMarker::classXItemHandler_ScriptEnemyMarker;
}
