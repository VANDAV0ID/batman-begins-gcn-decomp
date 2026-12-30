// @match RemoveAllLinkedEventsFor__20XItemHandler_DynamicP15XDynamicCmdBase
// 0x800A78C0, 36 bytes: XItemHandler_Dynamic::RemoveAllLinkedEventsFor(XDynamicCmdBase *)
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct XDynamicCmdList {
    void RemoveAllLinkedEventsFor(XDynamicCmdBase *);
};
struct XItemHandler_Dynamic {
    void RemoveAllLinkedEventsFor(XDynamicCmdBase *);
};
void XItemHandler_Dynamic::RemoveAllLinkedEventsFor(XDynamicCmdBase *a1) {
    ((XDynamicCmdList *)((char *)this + 1000))->RemoveAllLinkedEventsFor(a1);
}
