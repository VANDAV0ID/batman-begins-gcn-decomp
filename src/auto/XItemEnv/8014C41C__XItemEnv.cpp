// @match _._8XItemEnv
// 0x8014C41C, 80 bytes: XItemEnv::~XItemEnv(void)
struct EXItemEnv;
struct XItemEnv;
struct XTrigger;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XTrigger *, XTrigger *> {
    ~EXArray(void);
};
struct EXItemEnv {
    ~EXItemEnv(void);
    char pad_0[0xA4];
    virtual void vf_008(void);
};
struct XItemEnv : EXItemEnv {
    ~XItemEnv(void);
    virtual void vf_00C(void);
    char pad_A8[0x18];
    EXArray<XTrigger *, XTrigger *> m_C0;
};
XItemEnv::~XItemEnv(void) {
}
