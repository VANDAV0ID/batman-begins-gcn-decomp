// @match CreateObject__24XItemHandler_WaterHeight
// 0x801753D0, 72 bytes: XItemHandler_WaterHeight::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_WaterHeight;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_WaterHeight : XItemHandler_BaseScript {
    XItemHandler_WaterHeight(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
};
S_v1 *XItemHandler_WaterHeight::CreateObject(void) {
    XItemHandler_WaterHeight *v1;
    v1 = new XItemHandler_WaterHeight;
    return (S_v1 *)v1;
}
