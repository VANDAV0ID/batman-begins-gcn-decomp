// @match ActivationComplete__15XDynamicCmdBase
// 0x800A8C0C, 96 bytes: XDynamicCmdBase::ActivationComplete(void)
struct XDynamicCmdBase;
struct XEventDataBase;
struct XItemHandler_Dynamic;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XDynamicCmdBase {
    void ActivationComplete(void);
    void BaseDestroyCommand(void);
    XItemHandler_Dynamic *m_0;
    unsigned long m_4;
};
struct XItemHandler_Dynamic {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
void XDynamicCmdBase::ActivationComplete(void) {
    long v1;
    m_0->SendEvent((nsDynamic::eEvents)3, this, 0);
    v1 = 1;
    if ((m_4 & 0x20000) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    BaseDestroyCommand();
}
