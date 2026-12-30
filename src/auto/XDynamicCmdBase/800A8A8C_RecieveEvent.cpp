// @match RecieveEvent__15XDynamicCmdBaseQ29nsDynamic7eEventsP15XDynamicCmdBaseP14XEventDataBase
// 0x800A8A8C, 116 bytes: XDynamicCmdBase::RecieveEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *)
struct XDynamicCmdBase;
struct XEventDataBase;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XDynamicCmdBase {
    long RecieveEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
    void BaseActivateCommand(void);
    char pad_0[0x4];
    unsigned long m_4;
};
long XDynamicCmdBase::RecieveEvent(nsDynamic::eEvents a1, XDynamicCmdBase *a2, XEventDataBase *a3) {
    long v1;
    long v2;
    if (a1 != 1) {
        if (a1 != 2) {
            goto L10;
        }
        v1 = 1;
        if ((m_4 & 1024) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L10;
        }
        BaseActivateCommand();
    } else {
        v2 = 1;
        if ((m_4 & 1) == 0) {
            v2 = 0;
        }
        if (v2) {
            BaseActivateCommand();
        }
    }
L10:;
    return 0;
}
