// @match CreateObject__25XItemHandler_ScriptSplash
// 0x8016C8D0, 72 bytes: XItemHandler_ScriptSplash::CreateObject(void)
struct S_v1;
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptSplash;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptSplash : XItemHandler_ScriptBase {
    XItemHandler_ScriptSplash(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x3F0];
};
S_v1 *XItemHandler_ScriptSplash::CreateObject(void) {
    XItemHandler_ScriptSplash *v1;
    v1 = new XItemHandler_ScriptSplash;
    return (S_v1 *)v1;
}
