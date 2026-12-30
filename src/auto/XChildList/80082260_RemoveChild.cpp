// @match RemoveChild__10XChildListP9XCtrlBase
// 0x80082260, 96 bytes: XChildList::RemoveChild(XCtrlBase *)
struct XChildList;
struct XCtrlBase;
struct XChildList {
    long RemoveChild(XCtrlBase *);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long XChildList::RemoveChild(XCtrlBase *a1) {
    long v1;
    unsigned long v3;
    v1 = 0;
    while (v1 < (long)m_4) {
        v3 = m_0;
        if ((long)((unsigned long *)v3)[v1] == (long)a1) {
            ((unsigned long *)v3)[v1] = 0;
            m_8 += -1;
            return 1;
        }
        v1 = v1 + 1;
    }
    return 1;
}
