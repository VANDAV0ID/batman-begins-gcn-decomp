// @match SetAtGrow__t7EXArray2ZP12XLinkedEventZP12XLinkedEventiP12XLinkedEvent
// 0x8030EE40, 84 bytes: EXArray<XLinkedEvent *, XLinkedEvent *>::SetAtGrow(int, XLinkedEvent *)
struct XLinkedEvent;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XLinkedEvent *, XLinkedEvent *> {
    void SetAtGrow(int, XLinkedEvent *);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXArray<XLinkedEvent *, XLinkedEvent *>::SetAtGrow(int a1, XLinkedEvent *a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((unsigned long *)m_C)[a1] = (long)a2;
}
