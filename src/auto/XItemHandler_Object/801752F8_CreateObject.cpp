// @match CreateObject__19XItemHandler_Object
// 0x801752F8, 72 bytes: XItemHandler_Object::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_Object;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Object : XItemHandler_BaseScript {
    XItemHandler_Object(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
};
S_v1 *XItemHandler_Object::CreateObject(void) {
    XItemHandler_Object *v1;
    v1 = new XItemHandler_Object;
    return (S_v1 *)v1;
}
