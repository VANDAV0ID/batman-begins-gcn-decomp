// @match CreateObject__26XItemHandler_RotatingLever
// 0x80175548, 72 bytes: XItemHandler_RotatingLever::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_RotatingLever;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_RotatingLever : XItemHandler_BaseScript {
    XItemHandler_RotatingLever(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x568];
};
S_v1 *XItemHandler_RotatingLever::CreateObject(void) {
    XItemHandler_RotatingLever *v1;
    v1 = new XItemHandler_RotatingLever;
    return (S_v1 *)v1;
}
