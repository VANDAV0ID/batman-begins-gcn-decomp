// @match BaseActivateCommand__15XDynamicCmdBase
// 0x800A8B00, 260 bytes: XDynamicCmdBase::BaseActivateCommand(void)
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
    virtual long ActivateCommand(void);
};
struct XDynamicCmdBase : XDynamicCmdBase_base {
    long BaseActivateCommand(void);
    void BaseDestroyCommand(void);
};
struct XItemHandler_Dynamic {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
long XDynamicCmdBase::BaseActivateCommand(void) {
    long v1;
    long v2;
    XItemHandler_Dynamic *v3;
    long v4;
    long v5;
    v1 = 1;
    if ((m_4 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 1;
    }
    v2 = ActivateCommand();
    v3 = (XItemHandler_Dynamic *)m_0;
    if (v3) {
        if (v2 == 2) {
            v3->SendEvent((nsDynamic::eEvents)1, this, 0);
            v4 = 1;
            if ((m_4 & 0x10000) == 0) {
                v4 = 0;
            }
            if (v4 == 0) {
                goto L15;
            }
            BaseDestroyCommand();
        } else {
            if (v2 == 3) {
                v3->SendEvent((nsDynamic::eEvents)1, this, 0);
                m_0->SendEvent((nsDynamic::eEvents)3, this, 0);
                v5 = 1;
                if ((m_4 & 0x30000) == 0) {
                    v5 = 0;
                }
                if (v5) {
                    BaseDestroyCommand();
                }
            }
        }
    }
L15:;
    return v2;
}
