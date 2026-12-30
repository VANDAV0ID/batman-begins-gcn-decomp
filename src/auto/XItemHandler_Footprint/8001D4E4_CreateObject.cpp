// @match CreateObject__22XItemHandler_Footprint
// 0x8001D4E4, 72 bytes: XItemHandler_Footprint::CreateObject(void)
struct S_v1;
struct XItemHandler;
struct XItemHandler_Footprint;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Footprint : XItemHandler {
    XItemHandler_Footprint(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x428];
};
S_v1 *XItemHandler_Footprint::CreateObject(void) {
    XItemHandler_Footprint *v1;
    v1 = new XItemHandler_Footprint;
    return (S_v1 *)v1;
}
