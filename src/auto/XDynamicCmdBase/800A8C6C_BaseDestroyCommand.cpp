// @match BaseDestroyCommand__15XDynamicCmdBase
// 0x800A8C6C, 140 bytes: XDynamicCmdBase::BaseDestroyCommand(void)
struct XDynamicCmdBase;
struct XEventDataBase;
struct XItemHandler_Dynamic;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XDynamicCmdBase_base {
    XItemHandler_Dynamic *m_0;
    unsigned long m_4;
    virtual void vf_008(void);
    virtual void DestroyCommand(void);
};
struct XDynamicCmdBase : XDynamicCmdBase_base {
    void BaseDestroyCommand(void);
};
struct XItemHandler_Dynamic {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
    void RemoveAllLinkedEventsFor(XDynamicCmdBase *);
};
void XDynamicCmdBase::BaseDestroyCommand(void) {
    long v1;
    XItemHandler_Dynamic *v2;
    v1 = 1;
    if ((m_4 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    DestroyCommand();
    v2 = (XItemHandler_Dynamic *)m_0;
    if (v2) {
        v2->SendEvent((nsDynamic::eEvents)2, this, 0);
        m_0->RemoveAllLinkedEventsFor(this);
    }
    m_4 |= 4096;
}
