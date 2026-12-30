// @match GetRuntimeClass__C32XItemHandler_ScriptBatProjectile
// 0x801A3B60, 12 bytes: XItemHandler_ScriptBatProjectile::GetRuntimeClass(void) const
struct XItemHandler_ScriptBatProjectile;
struct XItemHandler_ScriptBatProjectile {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptBatProjectile[];
};
char *XItemHandler_ScriptBatProjectile::GetRuntimeClass(void) const {
    return XItemHandler_ScriptBatProjectile::classXItemHandler_ScriptBatProjectile;
}
