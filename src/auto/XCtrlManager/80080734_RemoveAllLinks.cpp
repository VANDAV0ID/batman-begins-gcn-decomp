// @match RemoveAllLinks__12XCtrlManager
// 0x80080734, 116 bytes: XCtrlManager::RemoveAllLinks(void)
struct S_o0_6C;
struct S_o0_6C_C;
struct XCtrlManager;
struct XPosCtrl;
template <class T> inline T *Obj(T *p) { return p; }
struct S_o0_6C {
    char pad_0[0x8];
    unsigned long m_8;
    S_o0_6C_C *m_C;
};
struct S_o0_6C_C {
    unsigned long m_0;
};
struct XCtrlManager {
    void RemoveAllLinks(void);
    void RemoveLink(XPosCtrl *);
    void SetCurrentSelection(XPosCtrl *);
    char pad_0[0xC];
    unsigned long m_C;
};
void XCtrlManager::RemoveAllLinks(void) {
    unsigned long v1;
    XPosCtrl *v3;
    long v4;
    v1 = Obj((S_o0_6C *)((char *)this + 108))->m_8;
    v4 = 0;
    while (v4 < (long)v1) {
        v3 = (XPosCtrl *)Obj((S_o0_6C *)((char *)this + 108))->m_C->m_0;
        if (v3) {
            RemoveLink(v3);
        }
        v4 = v4 + 1;
    }
    m_C = 0;
    SetCurrentSelection(0);
}
