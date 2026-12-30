// @match AddLinkedEvent__20XItemHandler_DynamicQ29nsDynamic7eEventsP15XDynamicCmdBaseT2
// 0x800A7CD8, 116 bytes: XItemHandler_Dynamic::AddLinkedEvent(nsDynamic::eEvents, XDynamicCmdBase *, XDynamicCmdBase *)
struct XDynamicCmdBase;
struct XItemHandler_Dynamic;
struct XLinkedEvent;
struct nsDynamic;
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct XItemHandler_Dynamic {
    void AddLinkedEvent(nsDynamic::eEvents, XDynamicCmdBase *, XDynamicCmdBase *);
    void AddLinkedEvent(XLinkedEvent *);
};
struct XLinkedEvent {
    XLinkedEvent(void);
    void SetEvent(nsDynamic::eEvents);
    void SetSender(XDynamicCmdBase *);
    void SetReciever(XDynamicCmdBase *);
    long m_0[3];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void XItemHandler_Dynamic::AddLinkedEvent(nsDynamic::eEvents a1, XDynamicCmdBase *a2, XDynamicCmdBase *a3) {
    XLinkedEvent *v1;
    v1 = new XLinkedEvent;
    v1->SetEvent((nsDynamic::eEvents)a1);
    v1->SetSender(a2);
    v1->SetReciever(a3);
    AddLinkedEvent(v1);
}
