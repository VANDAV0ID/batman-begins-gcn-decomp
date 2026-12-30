// @match DeleteItem__18XTrigger_TR_LOSBox
// 0x8018A004, 72 bytes: XTrigger_TR_LOSBox::DeleteItem(void)
struct XTrigger_TR_LOSBox;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> {
    long Find(XTrigger_TR_LOSBox *) const;
    void RemoveAt(int, int);
};
struct XTrigger_TR_LOSBox {
    void DeleteItem(void);
    static char m_gActiveLOSBox[];
};
void XTrigger_TR_LOSBox::DeleteItem(void) {
    long v1;
    v1 = ((EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> *)XTrigger_TR_LOSBox::m_gActiveLOSBox)->Find(this);
    if (v1 < 0) {
        return;
    }
    ((EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> *)XTrigger_TR_LOSBox::m_gActiveLOSBox)->RemoveAt(v1, 1);
}
