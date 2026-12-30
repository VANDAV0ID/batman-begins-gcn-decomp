// @match RemoveAt__t11EXDataArray2ZP18XTrigger_TR_LOSBoxZP18XTrigger_TR_LOSBoxii
// 0x80313248, 108 bytes: EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>::RemoveAt(int, int)
struct XTrigger_TR_LOSBox;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>::RemoveAt(int a1, int a2) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    v1 = m_8;
    v2 = a1 + a2;
    if (v2 < (long)v1) {
        v3 = m_C;
        memcpy((void *)((a1 << 2) + v3), (const void *)((v2 << 2) + v3), v1 - v2 << 2);
    }
    m_8 -= a2;
}
