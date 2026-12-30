// @match Add__t7EXArray2ZP8XTriggerZP8XTriggerP8XTrigger
// 0x80309B1C, 56 bytes: EXArray<XTrigger *, XTrigger *>::Add(XTrigger *)
struct XTrigger;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XTrigger *, XTrigger *> {
    unsigned long Add(XTrigger *);
    void SetAtGrow(int, XTrigger *);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XTrigger *, XTrigger *>::Add(XTrigger *a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
