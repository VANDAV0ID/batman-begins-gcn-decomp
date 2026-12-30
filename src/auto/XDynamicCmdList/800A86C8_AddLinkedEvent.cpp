// @match AddLinkedEvent__15XDynamicCmdListP12XLinkedEvent
// 0x800A86C8, 68 bytes: XDynamicCmdList::AddLinkedEvent(XLinkedEvent *)
struct XDynamicCmdList;
struct XLinkedEvent;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XLinkedEvent *, XLinkedEvent *> {
    void Add(XLinkedEvent *);
};
struct XDynamicCmdList {
    void AddLinkedEvent(XLinkedEvent *);
};
struct XLinkedEvent {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void XDynamicCmdList::AddLinkedEvent(XLinkedEvent *a1) {
    if (a1 == 0) {
        return;
    }
    if (a1->m_8 == 0) {
        return;
    }
    if (a1->m_4 == 0) {
        return;
    }
    ((EXArray<XLinkedEvent *, XLinkedEvent *> *)((char *)this + 20))->Add(a1);
}
