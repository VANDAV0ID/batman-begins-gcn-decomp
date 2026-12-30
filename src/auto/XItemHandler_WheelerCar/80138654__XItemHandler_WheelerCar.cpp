// @match _._23XItemHandler_WheelerCar
// 0x80138654, 84 bytes: XItemHandler_WheelerCar::~XItemHandler_WheelerCar(void)
struct XItemHandler_BaseScript;
struct XItemHandler_WheelerCar;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_WheelerCar : XItemHandler_BaseScript {
    ~XItemHandler_WheelerCar(void);
    virtual void vf_00C(void);
    char pad_8[0x594];
    unsigned long m_59C;
};
void EXFree(void *);
XItemHandler_WheelerCar::~XItemHandler_WheelerCar(void) {
    unsigned long v1;
    v1 = m_59C;
    if (v1) {
        EXFree((void *)v1);
    }
}
