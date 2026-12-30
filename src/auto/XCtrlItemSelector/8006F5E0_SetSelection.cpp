// @match SetSelection__17XCtrlItemSelectorl
// 0x8006F5E0, 240 bytes: XCtrlItemSelector::SetSelection(long)
struct EXRect;
struct S_l8;
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlItemSelector;
template <class T> inline T *Obj(T *p) { return p; }
struct EXRect {
    long operator=(EXRect &);
    long m_0[4];
};
struct S_l8 {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlBGBox9 {
    void FitToRect(EXRect &);
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void PlaySound(unsigned long, signed char);
    void SetCtrlFlag(long);
};
struct XCtrlItemSelector {
    void SetSelection(long);
    char pad_0[0x6C0];
    unsigned long m_6C0;
    char pad_6C4[0x4];
    unsigned long m_6C8;
    char pad_6CC[0x314];
    unsigned long m_9E0;
    char pad_9E4[0x9C];
    unsigned long m_A80;
    char pad_A84[0x98];
    unsigned long m_B1C;
    char pad_B20[0x9C];
    unsigned long m_BBC;
    char pad_BC0[0x53C];
    unsigned long m_10FC;
};
void XCtrlItemSelector::SetSelection(long a1) {
    S_l8 l8;
    unsigned long v1;
    unsigned long v2;
    if (a1 >= 0 && a1 < (long)m_6C8) {
        ((XCtrlBase *)((char *)this + 1744))->ClearCtrlFlag(0);
        Obj((EXRect *)&l8)->operator=(*(EXRect *)(a1 * 708 + m_6C0 + 24));
        v1 = m_B1C;
        v2 = m_9E0;
        l8.m_0 += v1;
        l8.m_8 -= v1 + m_BBC;
        l8.m_4 += v2;
        l8.m_C -= v2 + m_A80;
        ((XCtrlBGBox9 *)((char *)this + 1744))->FitToRect(*(EXRect *)&l8);
        if (a1 == m_10FC) {
            return;
        }
        ((XCtrlBase *)this)->PlaySound(0x1AF0030D, 1);
        m_10FC = a1;
        return;
    }
    ((XCtrlBase *)((char *)this + 1744))->SetCtrlFlag(0);
}
