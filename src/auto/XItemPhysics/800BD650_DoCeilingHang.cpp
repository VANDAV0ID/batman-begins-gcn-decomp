// @match DoCeilingHang__12XItemPhysicsP12XItemHandlerR15EXGrabPointTemp
// 0x800BD650, 44 bytes: XItemPhysics::DoCeilingHang(XItemHandler *, EXGrabPointTemp &)
struct EXGrabPointTemp;
struct XItemHandler;
struct XItemPhysics;
struct XItemPhysics_base {
    char pad_0[0xC];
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
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void DoLedgeHang(XItemHandler *, EXGrabPointTemp &);
};
struct XItemPhysics : XItemPhysics_base {
    void DoCeilingHang(XItemHandler *, EXGrabPointTemp &);
};
void XItemPhysics::DoCeilingHang(XItemHandler *a1, EXGrabPointTemp &a2) {
    DoLedgeHang(a1, a2);
}
