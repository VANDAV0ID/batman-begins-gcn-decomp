// @match CreateObject__22XItemHandler_CameraHud
// 0x80005FB4, 72 bytes: XItemHandler_CameraHud::CreateObject(void)
struct EXItemHandler;
struct S_v1;
struct XItemHandler_CameraHud;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItemHandler {
    EXItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_CameraHud : EXItemHandler {
    XItemHandler_CameraHud(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x4];
};
S_v1 *XItemHandler_CameraHud::CreateObject(void) {
    XItemHandler_CameraHud *v1;
    v1 = new XItemHandler_CameraHud;
    return (S_v1 *)v1;
}
