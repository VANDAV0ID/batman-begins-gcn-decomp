// @match RemovePosCtrl__12XCtrlManagerP8XPosCtrl
// 0x8007FB98, 92 bytes: XCtrlManager::RemovePosCtrl(XPosCtrl *)
struct XCtrlManager;
struct XPosCtrl;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XPosCtrl *, XPosCtrl *> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlManager {
    void RemovePosCtrl(XPosCtrl *);
};
void XCtrlManager::RemovePosCtrl(XPosCtrl *a1) {
    EXDataArray<XPosCtrl *, XPosCtrl *> *v1;
    long v2;
    long v3;
    v1 = (EXDataArray<XPosCtrl *, XPosCtrl *> *)((char *)this + 108);
    v2 = 0;
    v3 = 0;
    goto L2;
    do {
        v3 = v3 + 4;
        v2 = v2 + 1;
L2:;
        if (v2 >= (long)v1->m_8) {
            return;
        }
    } while ((long)*(unsigned long *)(v1->m_C + v3) != (long)a1);
    v1->RemoveAt(v2, 1);
}
