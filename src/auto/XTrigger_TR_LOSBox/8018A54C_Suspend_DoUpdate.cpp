// @match Suspend_DoUpdate__18XTrigger_TR_LOSBox
// 0x8018A54C, 116 bytes: XTrigger_TR_LOSBox::Suspend_DoUpdate(void)
struct XTrigger_TR_LOSBox;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> {
    void Add(XTrigger_TR_LOSBox *, int);
};
struct XTrigger_TR_LOSBox {
    long Suspend_DoUpdate(void);
    static char m_gActiveLOSBox[];
    long CheckLOSDistance(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XTrigger_TR_LOSBox::Suspend_DoUpdate(void) {
    long ret;
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        ret = 3;
    } else {
        if (CheckLOSDistance() == 0) {
            ret = 3;
        } else {
            ((EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *> *)XTrigger_TR_LOSBox::m_gActiveLOSBox)->Add(this, 1);
            ret = 2;
        }
    }
    return ret;
}
