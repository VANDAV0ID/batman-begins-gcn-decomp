// @match UpdateShowIcon__12XCtrlManager
// 0x80080660, 212 bytes: XCtrlManager::UpdateShowIcon(void)
struct EXRect;
struct S_ret_8007F898;
struct XAnimIcon;
struct XCtrlManager;
struct XPosCtrl;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_ret_8007F898 {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XAnimIcon {
    void SetAnimIconRect(EXRect &);
    void UpdateAnimIcon(void);
};
struct XCtrlManager {
    void UpdateShowIcon(void);
    char pad_0[0x4];
    unsigned long m_4;
    XPosCtrl *m_8;
    char pad_C[0x4C];
    unsigned long m_58;
};
struct XPosCtrl {
    S_ret_8007F898 *Rect(void);
};
inline void SetRect(EXRect &r, long a, long b, long c, long d) { r.m_0 = a; r.m_4 = b; r.m_8 = c; r.m_C = d; }
void XCtrlManager::UpdateShowIcon(void) {
    EXRect l8;
    XPosCtrl *v2;
    long v3;
    if (IsSet(m_4, 4) == 0) {
        return;
    }
    v2 = m_8;
    if (v2) {
        v3 = v2->Rect()->m_0 - m_8->Rect()->m_8;
        SetRect(l8, v3, m_8->Rect()->m_4, m_8->Rect()->m_8, m_8->Rect()->m_C);
        ((XAnimIcon *)((char *)this + 16))->SetAnimIconRect(l8);
        ((XAnimIcon *)((char *)this + 16))->UpdateAnimIcon();
        return;
    }
    m_58 |= 4;
}
