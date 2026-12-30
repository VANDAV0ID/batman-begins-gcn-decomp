// @match __10XEffectMng
// 0x8007BD88, 80 bytes: XEffectMng::XEffectMng(void)
struct XEffectEntityList;
struct XEffectMng;
struct XEffectorStack;
struct XEffectEntityList {
    XEffectEntityList(void);
    long m_0[1];
};
struct XEffectorStack {
    XEffectorStack(void);
    long m_0[1];
};
struct XEffectMng {
    XEffectMng(void);
    void Initialise(void);
    char pad_0[0x4];
    XEffectEntityList m_4;
    char pad_8[0x18];
    XEffectorStack m_20;
    char pad_24[0x18];
    virtual void vf_008(void);
};
XEffectMng::XEffectMng(void) {
    Initialise();
}
