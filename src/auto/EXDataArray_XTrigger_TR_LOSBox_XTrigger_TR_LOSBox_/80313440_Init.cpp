// @match Init__t11EXDataArray2ZP18XTrigger_TR_LOSBoxZP18XTrigger_TR_LOSBoxii
// 0x80313440, 84 bytes: EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>::Init(int, int)
struct XTrigger_TR_LOSBox;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> {
    void Init(int, int);
    void SetSize(int, int);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>::Init(int a1, int a2) {
    m_0 = 0;
    m_8 = 0;
    m_C = 0;
    if (a2 > 0) {
        m_4 = a2;
    } else {
        m_4 = 4;
    }
    if (a1 == 0) {
        return;
    }
    SetSize(a1, -1);
}
