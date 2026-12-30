// @match _._23XItemHandler_Helicopter
// 0x80131448, 104 bytes: XItemHandler_Helicopter::~XItemHandler_Helicopter(void)
struct S_v1;
struct XItemHandler;
struct XItemHandler_Helicopter;
struct S_v1_base {
    char pad_0[0x4];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Helicopter : XItemHandler {
    ~XItemHandler_Helicopter(void);
    void KillHelicopter(void);
    virtual void vf_00C(void);
    char pad_8[0x3EC];
    unsigned long m_3F4;
};
XItemHandler_Helicopter::~XItemHandler_Helicopter(void) {
    S_v1 *v1;
    KillHelicopter();
    v1 = (S_v1 *)m_3F4;
    delete v1;
}
