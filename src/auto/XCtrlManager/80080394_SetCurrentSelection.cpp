// @match SetCurrentSelection__12XCtrlManagerP8XPosCtrl
// 0x80080394, 104 bytes: XCtrlManager::SetCurrentSelection(XPosCtrl *)
struct S_v1;
struct XCtrlManager;
struct XPosCtrl;
struct S_v1_base {
    char pad_0[0x2C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
};
struct S_v1 : S_v1_base {
};
struct XCtrlManager {
    void SetCurrentSelection(XPosCtrl *);
    char pad_0[0x8];
    XPosCtrl *m_8;
};
struct XPosCtrl_base {
    char pad_0[0x2C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void ControlSelected(void);
};
struct XPosCtrl : XPosCtrl_base {
};
void XCtrlManager::SetCurrentSelection(XPosCtrl *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_8;
    if (v1) {
        v1->vf_020();
    }
    m_8 = a1;
    if (a1 == 0) {
        return;
    }
    a1->ControlSelected();
}
