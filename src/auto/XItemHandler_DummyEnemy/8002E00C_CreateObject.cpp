// @match CreateObject__23XItemHandler_DummyEnemy
// 0x8002E00C, 72 bytes: XItemHandler_DummyEnemy::CreateObject(void)
struct S_v1;
struct XItemHandler;
struct XItemHandler_DummyEnemy;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_DummyEnemy : XItemHandler {
    XItemHandler_DummyEnemy(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x3E8];
};
S_v1 *XItemHandler_DummyEnemy::CreateObject(void) {
    XItemHandler_DummyEnemy *v1;
    v1 = new XItemHandler_DummyEnemy;
    return (S_v1 *)v1;
}
