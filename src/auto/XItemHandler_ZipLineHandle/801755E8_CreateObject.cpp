// @match CreateObject__26XItemHandler_ZipLineHandle
// 0x801755E8, 72 bytes: XItemHandler_ZipLineHandle::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_ZipLineHandle;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ZipLineHandle : XItemHandler_BaseScript {
    XItemHandler_ZipLineHandle(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x548];
};
S_v1 *XItemHandler_ZipLineHandle::CreateObject(void) {
    XItemHandler_ZipLineHandle *v1;
    v1 = new XItemHandler_ZipLineHandle;
    return (S_v1 *)v1;
}
