// @match AddLink__12XCtrlManagerP8XPosCtrl
// 0x8007FD6C, 296 bytes: XCtrlManager::AddLink(XPosCtrl *)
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
    void AddLink(XPosCtrl *);
    void AddPosCtrl(XPosCtrl *);
    void SetCurrentSelection(XPosCtrl *);
    void FindLinks(XPosCtrl *, XPosCtrl **, XPosCtrl **, XPosCtrl **, XPosCtrl **);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    XPosCtrl *m_C;
    char pad_10[0x48];
    unsigned long m_58;
};
struct XPosCtrl {
    void SetLinks(XPosCtrl *, XPosCtrl *, XPosCtrl *, XPosCtrl *);
    void SetUpLink(XPosCtrl *);
    void SetDownLink(XPosCtrl *);
    void SetLeftLink(XPosCtrl *);
    void SetRightLink(XPosCtrl *);
};
void XCtrlManager::AddLink(XPosCtrl *a1) {
    XPosCtrl * l8;
    XPosCtrl * l12;
    XPosCtrl * l16;
    XPosCtrl * l20;
    long v1;
    long v2;
    long v3;
    XPosCtrl *v4;
    if (m_C == 0) {
        m_C = a1;
        AddPosCtrl(a1);
        v1 = 1;
        if ((m_4 & 4) == 0) {
            v1 = 0;
        }
        if (v1) {
            m_58 &= -5;
        }
        SetCurrentSelection(a1);
        a1->SetLinks(0, 0, 0, 0);
        return;
    }
    AddPosCtrl(a1);
    v2 = 0;
    if (v2 >= (long)Obj((S_o0_6C *)((char *)this + 108))->m_8) {
        return;
    }
    v3 = 0;
    do {
        v4 = (XPosCtrl *)*(unsigned long *)(Obj((S_o0_6C *)((char *)this + 108))->m_C + v3);
        if (v4) {
            FindLinks(v4, (XPosCtrl **)&l8, (XPosCtrl **)&l12, (XPosCtrl **)&l16, (XPosCtrl **)&l20);
            v4->SetUpLink(l8);
            v4->SetDownLink(l12);
            v4->SetLeftLink(l16);
            v4->SetRightLink(l20);
        }
        v2 = v2 + 1;
        v3 = v3 + 4;
    } while (v2 < (long)Obj((S_o0_6C *)((char *)this + 108))->m_8);
}
