// @match CreateObject__21XItemPhysics_Pushable
// 0x800B7C5C, 72 bytes: XItemPhysics_Pushable::CreateObject(void)
struct S_v1;
struct XItemPhysics;
struct XItemPhysics_Pushable;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemPhysics {
    XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_Pushable : XItemPhysics {
    XItemPhysics_Pushable(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_10[0x1F8];
};
S_v1 *XItemPhysics_Pushable::CreateObject(void) {
    XItemPhysics_Pushable *v1;
    v1 = new XItemPhysics_Pushable;
    return (S_v1 *)v1;
}
