// @match AddLinkedEvent__20XItemHandler_DynamicP12XLinkedEvent
// 0x800A789C, 36 bytes: XItemHandler_Dynamic::AddLinkedEvent(XLinkedEvent *)
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct XLinkedEvent;
struct XDynamicCmdList {
    void AddLinkedEvent(XLinkedEvent *);
};
struct XItemHandler_Dynamic {
    void AddLinkedEvent(XLinkedEvent *);
};
void XItemHandler_Dynamic::AddLinkedEvent(XLinkedEvent *a1) {
    ((XDynamicCmdList *)((char *)this + 1000))->AddLinkedEvent(a1);
}
