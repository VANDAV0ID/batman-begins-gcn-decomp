// @match Add__t11EXDataArray2ZP18XTrigger_TR_LOSBoxZP18XTrigger_TR_LOSBoxP18XTrigger_TR_LOSBoxi
// 0x80313324, 132 bytes: EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>::Add(XTrigger_TR_LOSBox *, int)
struct XTrigger_TR_LOSBox;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> {
    unsigned long Add(XTrigger_TR_LOSBox *, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
unsigned long EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>::Add(XTrigger_TR_LOSBox *a1, int a2) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    v1 = m_8;
    v2 = v1 + a2;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    v3 = 0;
    while (v3 < a2) {
        v4 = m_8 + v3;
        v5 = v4 << 2;
        v3 = v3 + 1;
        *(unsigned long *)(v5 + m_C) = (long)a1;
    }
    v6 = m_8 + a2;
    m_8 = v6;
    return v1;
}
