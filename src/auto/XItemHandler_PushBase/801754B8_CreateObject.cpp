// @match CreateObject__21XItemHandler_PushBase
// 0x801754B8, 72 bytes: XItemHandler_PushBase::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_PushBase;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_PushBase : XItemHandler_BaseScript {
    XItemHandler_PushBase(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x558];
};
S_v1 *XItemHandler_PushBase::CreateObject(void) {
    XItemHandler_PushBase *v1;
    v1 = new XItemHandler_PushBase;
    return (S_v1 *)v1;
}
