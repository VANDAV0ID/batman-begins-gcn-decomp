// @match SendEvent__15XDynamicCmdBaseQ29nsDynamic7eEventsP15XDynamicCmdBaseP14XEventDataBase
// 0x800A8CF8, 44 bytes: XDynamicCmdBase::SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *)
struct XDynamicCmdBase;
struct XEventDataBase;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XDynamicCmdBase_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void RecieveEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
struct XDynamicCmdBase : XDynamicCmdBase_base {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
void XDynamicCmdBase::SendEvent(nsDynamic::eEvents a1, XDynamicCmdBase *a2, XEventDataBase *a3) {
    RecieveEvent((nsDynamic::eEvents)a1, a2, a3);
}
