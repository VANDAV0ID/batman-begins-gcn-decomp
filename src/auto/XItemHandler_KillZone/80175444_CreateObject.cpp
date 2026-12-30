// @match CreateObject__21XItemHandler_KillZone
// 0x80175444, 72 bytes: XItemHandler_KillZone::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_KillZone;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_KillZone : XItemHandler_BaseScript {
    XItemHandler_KillZone(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x5E0];
};
S_v1 *XItemHandler_KillZone::CreateObject(void) {
    XItemHandler_KillZone *v1;
    v1 = new XItemHandler_KillZone;
    return (S_v1 *)v1;
}
