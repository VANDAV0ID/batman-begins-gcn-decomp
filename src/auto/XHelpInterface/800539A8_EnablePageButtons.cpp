// @match EnablePageButtons__14XHelpInterfaceSc
// 0x800539A8, 56 bytes: XHelpInterface::EnablePageButtons(signed char)
struct S_v1;
struct XHelpInterface;
struct S_v1_base {
    char pad_0[0xBC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(long);
};
struct S_v1 : S_v1_base {
};
struct XHelpInterface {
    static void EnablePageButtons(signed char);
    static unsigned long m_pHW;
};
void XHelpInterface::EnablePageButtons(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XHelpInterface::m_pHW;
    v1->vf_054(a1);
}
