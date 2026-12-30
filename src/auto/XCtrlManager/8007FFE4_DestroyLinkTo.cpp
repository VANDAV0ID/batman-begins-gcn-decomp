// @match DestroyLinkTo__12XCtrlManagerP8XPosCtrl
// 0x8007FFE4, 112 bytes: XCtrlManager::DestroyLinkTo(XPosCtrl *)
struct S_o0_6C;
struct XCtrlManager;
struct XPosCtrl;
template <class T> inline T *Obj(T *p) { return p; }
struct S_o0_6C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlManager {
    void DestroyLinkTo(XPosCtrl *);
};
struct XPosCtrl {
    void DestroyLinksTo(XPosCtrl *);
};
void XCtrlManager::DestroyLinkTo(XPosCtrl *a1) {
    long v1;
    long v2;
    XPosCtrl *v3;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_6C *)((char *)this + 108))->m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (XPosCtrl *)*(unsigned long *)(Obj((S_o0_6C *)((char *)this + 108))->m_C + v2);
        if (v3) {
            v3->DestroyLinksTo(a1);
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)Obj((S_o0_6C *)((char *)this + 108))->m_8);
}
