// @match RemoveLink__12XCtrlManagerP8XPosCtrl
// 0x8007FE94, 336 bytes: XCtrlManager::RemoveLink(XPosCtrl *)
struct XCtrlManager;
struct XPosCtrl;
struct XCtrlManager {
    void RemoveLink(XPosCtrl *);
    void RemovePosCtrl(XPosCtrl *);
    void DestroyLinkTo(XPosCtrl *);
    void SetCurrentSelection(XPosCtrl *);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    XPosCtrl *m_C;
    char pad_10[0x48];
    unsigned long m_58;
};
struct XPosCtrl_base {
    XPosCtrl *m_0;
    XPosCtrl *m_4;
    XPosCtrl *m_8;
    XPosCtrl *m_C;
    char pad_10[0x1C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void ControlDeselected(void);
};
struct XPosCtrl : XPosCtrl_base {
    void SetDownLink(XPosCtrl *);
    void SetUpLink(XPosCtrl *);
    void SetLeftLink(XPosCtrl *);
    void SetRightLink(XPosCtrl *);
    void SetLinks(XPosCtrl *, XPosCtrl *, XPosCtrl *, XPosCtrl *);
};
void XCtrlManager::RemoveLink(XPosCtrl *a1) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    XPosCtrl *v4;
    XPosCtrl *v5;
    XPosCtrl *v6;
    XPosCtrl *v7;
    RemovePosCtrl(a1);
    DestroyLinkTo(a1);
    if (m_C == a1) {
        if (a1 == 0) {
            return;
        }
        v1 = (long)a1->m_8;
        if (v1 == 0) {
            v1 = (long)a1->m_C;
            if (v1 == 0) {
                v1 = (long)a1->m_0;
                if (v1 == 0) {
                    goto L6;
                }
            }
        }
        m_C = (XPosCtrl *)v1;
        goto L12;
L6:;
        v2 = (long)a1->m_4;
        if (v2) {
            m_C = (XPosCtrl *)v2;
        } else {
            v3 = 1;
            m_C = (XPosCtrl *)v2;
            if ((m_4 & 4) == 0) {
                v3 = 0;
            }
            if (v3) {
                m_58 |= 4;
            }
        }
    }
L12:;
    if ((long)m_8 == (long)a1) {
        a1->ControlDeselected();
        SetCurrentSelection(m_C);
    }
    v4 = a1->m_8;
    if (v4) {
        v4->SetDownLink(a1->m_C);
    }
    v5 = a1->m_C;
    if (v5) {
        v5->SetUpLink(a1->m_8);
    }
    v6 = a1->m_4;
    if (v6) {
        v6->SetLeftLink(a1->m_0);
    }
    v7 = a1->m_0;
    if (v7) {
        v7->SetRightLink(a1->m_4);
    }
    a1->SetLinks(0, 0, 0, 0);
}
