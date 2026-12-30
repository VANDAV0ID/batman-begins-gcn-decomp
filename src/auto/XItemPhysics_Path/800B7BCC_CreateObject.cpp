// @match CreateObject__17XItemPhysics_Path
// 0x800B7BCC, 72 bytes: XItemPhysics_Path::CreateObject(void)
struct S_v1;
struct XItemPhysics;
struct XItemPhysics_Path;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemPhysics {
    XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_Path : XItemPhysics {
    XItemPhysics_Path(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_10[0x1F8];
};
S_v1 *XItemPhysics_Path::CreateObject(void) {
    XItemPhysics_Path *v1;
    v1 = new XItemPhysics_Path;
    return (S_v1 *)v1;
}
