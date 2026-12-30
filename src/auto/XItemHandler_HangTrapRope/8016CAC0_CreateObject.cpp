// @match CreateObject__25XItemHandler_HangTrapRope
// 0x8016CAC0, 72 bytes: XItemHandler_HangTrapRope::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_HangTrapRope;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_HangTrapRope : XItemHandler_BaseScript {
    XItemHandler_HangTrapRope(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x548];
};
S_v1 *XItemHandler_HangTrapRope::CreateObject(void) {
    XItemHandler_HangTrapRope *v1;
    v1 = new XItemHandler_HangTrapRope;
    return (S_v1 *)v1;
}
