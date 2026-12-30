// @match SetAtGrow__t7EXArray2ZP8XTriggerZP8XTriggeriP8XTrigger
// 0x80309AC8, 84 bytes: EXArray<XTrigger *, XTrigger *>::SetAtGrow(int, XTrigger *)
struct XTrigger;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XTrigger *, XTrigger *> {
    void SetAtGrow(int, XTrigger *);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXArray<XTrigger *, XTrigger *>::SetAtGrow(int a1, XTrigger *a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((unsigned long *)m_C)[a1] = (long)a2;
}
