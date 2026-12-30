// @match CreateObject__27XItemHandler_WheelerMissile
// 0x80138260, 72 bytes: XItemHandler_WheelerMissile::CreateObject(void)
struct S_v1;
struct XItemHandler_BatmobileMissile;
struct XItemHandler_WheelerMissile;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BatmobileMissile {
    XItemHandler_BatmobileMissile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_WheelerMissile : XItemHandler_BatmobileMissile {
    XItemHandler_WheelerMissile(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x420];
};
S_v1 *XItemHandler_WheelerMissile::CreateObject(void) {
    XItemHandler_WheelerMissile *v1;
    v1 = new XItemHandler_WheelerMissile;
    return (S_v1 *)v1;
}
