// @match CreateObject__32XItemHandler_ScriptBatProjectile
// 0x8016C9C8, 44 bytes: XItemHandler_ScriptBatProjectile::CreateObject(void)
struct XItemHandler_ScriptBatProjectile;
struct XItemHandler_ScriptBatProjectile {
    static XItemHandler_ScriptBatProjectile *CreateObject(void);
    XItemHandler_ScriptBatProjectile(void);
    long m_0[266];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_ScriptBatProjectile *XItemHandler_ScriptBatProjectile::CreateObject(void) {
    return new XItemHandler_ScriptBatProjectile;
}
