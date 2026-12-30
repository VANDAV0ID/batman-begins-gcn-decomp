// @match CreateObject__20XItemHandler_Context
// 0x80175340, 72 bytes: XItemHandler_Context::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_Context;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Context : XItemHandler_BaseScript {
    XItemHandler_Context(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
};
S_v1 *XItemHandler_Context::CreateObject(void) {
    XItemHandler_Context *v1;
    v1 = new XItemHandler_Context;
    return (S_v1 *)v1;
}
