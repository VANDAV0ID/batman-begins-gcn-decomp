// @match DestroyObjects__17XCtrlItemSelector
// 0x8006F1B4, 244 bytes: XCtrlItemSelector::DestroyObjects(void)
struct S_v3;
struct S_v4;
struct XCtrlBase;
struct XCtrlItemSelector;
struct S_v4_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v4 : S_v4_base {
};
struct XCtrlItemSelector_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void RemoveChildCtrl(XCtrlBase *);
};
struct XCtrlItemSelector : XCtrlItemSelector_base {
    void DestroyObjects(void);
    char pad_68[0x658];
    unsigned long m_6C0;
    unsigned long m_6C4;
    unsigned long m_6C8;
};
void EXFree(void *);
void XCtrlItemSelector::DestroyObjects(void) {
    long v1;
    S_v3 *v3;
    S_v4 *v4;
    unsigned long v5;
    if (m_6C0) {
        v1 = 0;
        while (v1 < (long)m_6C8) {
            RemoveChildCtrl((XCtrlBase *)(m_6C0 + v1 * 708));
            v1 = v1 + 1;
        }
        v3 = (S_v3 *)m_6C0;
        if (v3) {
            v4 = (S_v4 *)((char *)v3 + *(unsigned long *)((char *)v3 + -8) * 708);
            while ((long)m_6C0 != (long)v4) {
                v4 = (S_v4 *)((char *)v4 + -708);
                v4->vf_008(0);
            }
            EXFree((void *)(m_6C0 + -8));
        }
        m_6C0 = 0;
    }
    v5 = m_6C4;
    if (v5) {
        EXFree((void *)v5);
        m_6C4 = 0;
    }
    m_6C8 = 0;
}
