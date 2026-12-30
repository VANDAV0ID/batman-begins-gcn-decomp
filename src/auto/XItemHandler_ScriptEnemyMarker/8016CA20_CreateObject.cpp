// @match CreateObject__30XItemHandler_ScriptEnemyMarker
// 0x8016CA20, 72 bytes: XItemHandler_ScriptEnemyMarker::CreateObject(void)
struct S_v1;
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptEnemyMarker;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptEnemyMarker : XItemHandler_ScriptBase {
    XItemHandler_ScriptEnemyMarker(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x3F0];
};
S_v1 *XItemHandler_ScriptEnemyMarker::CreateObject(void) {
    XItemHandler_ScriptEnemyMarker *v1;
    v1 = new XItemHandler_ScriptEnemyMarker;
    return (S_v1 *)v1;
}
