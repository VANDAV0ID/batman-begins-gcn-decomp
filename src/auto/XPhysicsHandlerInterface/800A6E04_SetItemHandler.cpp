// @match SetItemHandler__24XPhysicsHandlerInterfaceP12XItemHandler
// 0x800A6E04, 68 bytes: XPhysicsHandlerInterface::SetItemHandler(XItemHandler *)
struct XItemHandler;
struct XPhysicsHandlerInterface;
struct XItemHandler_base {
    char pad_0[0x4];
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
    virtual void SetupItemHandlerForPhysicsInterface(XPhysicsHandlerInterface *);
};
struct XItemHandler : XItemHandler_base {
};
struct XPhysicsHandlerInterface {
    void SetItemHandler(XItemHandler *);
    XItemHandler *m_0;
};
void XPhysicsHandlerInterface::SetItemHandler(XItemHandler *a1) {
    m_0 = a1;
    if (a1 == 0) {
        return;
    }
    a1->SetupItemHandlerForPhysicsInterface(this);
}
