// @match Add__t7EXArray2ZP12XLinkedEventZP12XLinkedEventP12XLinkedEvent
// 0x8030EE94, 56 bytes: EXArray<XLinkedEvent *, XLinkedEvent *>::Add(XLinkedEvent *)
struct XLinkedEvent;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XLinkedEvent *, XLinkedEvent *> {
    unsigned long Add(XLinkedEvent *);
    void SetAtGrow(int, XLinkedEvent *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XLinkedEvent *, XLinkedEvent *>::Add(XLinkedEvent *a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
