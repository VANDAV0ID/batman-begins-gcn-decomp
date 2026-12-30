// @match EnableObjects__17XCtrlItemSelectorSc
// 0x8006FCF0, 228 bytes: XCtrlItemSelector::EnableObjects(signed char)
struct XCtrlBase;
struct XCtrlItemSelector;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlItemSelector {
    void EnableObjects(signed char);
    char pad_0[0x6C0];
    unsigned long m_6C0;
    char pad_6C4[0x4];
    unsigned long m_6C8;
};
void XCtrlItemSelector::EnableObjects(signed char a1) {
    long v1;
    XCtrlBase *v2;
    XCtrlBase *v3;
    long v4;
    long v5;
    XCtrlBase *v6;
    XCtrlBase *v7;
    long v8;
    if (a1) {
        v1 = 0;
        v2 = (XCtrlBase *)((char *)this + 4020);
        v3 = (XCtrlBase *)((char *)this + 4180);
        if (v1 < (long)m_6C8) {
            v4 = 0;
            while (v1 < (long)m_6C8) {
                v1 = v1 + 1;
                ((XCtrlBase *)(m_6C0 + v4))->ClearCtrlFlag(0);
                v4 = v4 + 708;
            }
        }
        v2->ClearCtrlFlag(0);
        v3->ClearCtrlFlag(0);
        return;
    }
    v5 = 0;
    v6 = (XCtrlBase *)((char *)this + 4020);
    v7 = (XCtrlBase *)((char *)this + 4180);
    if (v5 < (long)m_6C8) {
        v8 = 0;
        while (v5 < (long)m_6C8) {
            v5 = v5 + 1;
            ((XCtrlBase *)(m_6C0 + v8))->SetCtrlFlag(0);
            v8 = v8 + 708;
        }
    }
    v6->SetCtrlFlag(0);
    v7->SetCtrlFlag(0);
}
