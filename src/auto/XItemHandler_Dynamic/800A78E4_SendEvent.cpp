// @match SendEvent__20XItemHandler_DynamicQ29nsDynamic7eEventsP15XDynamicCmdBaseP14XEventDataBase
// 0x800A78E4, 36 bytes: XItemHandler_Dynamic::SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *)
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XEventDataBase;
struct XItemHandler_Dynamic;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XDynamicCmdList {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
struct XItemHandler_Dynamic {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
void XItemHandler_Dynamic::SendEvent(nsDynamic::eEvents a1, XDynamicCmdBase *a2, XEventDataBase *a3) {
    ((XDynamicCmdList *)((char *)this + 1000))->SendEvent((nsDynamic::eEvents)a1, a2, a3);
}
