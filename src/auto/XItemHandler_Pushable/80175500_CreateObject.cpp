// @match CreateObject__21XItemHandler_Pushable
// 0x80175500, 72 bytes: XItemHandler_Pushable::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_Pushable;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Pushable : XItemHandler_BaseScript {
    XItemHandler_Pushable(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x5A8];
};
S_v1 *XItemHandler_Pushable::CreateObject(void) {
    XItemHandler_Pushable *v1;
    v1 = new XItemHandler_Pushable;
    return (S_v1 *)v1;
}
