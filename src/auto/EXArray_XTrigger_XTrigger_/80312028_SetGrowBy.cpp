// @match SetGrowBy__t7EXArray2ZP8XTriggerZP8XTriggeri
// 0x80312028, 24 bytes: EXArray<XTrigger *, XTrigger *>::SetGrowBy(int)
struct XTrigger;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XTrigger *, XTrigger *> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXArray<XTrigger *, XTrigger *>::SetGrowBy(int a1) {
    m_4 = a1;
    if (a1 > 0) {
        return;
    }
    m_4 = 16;
}
