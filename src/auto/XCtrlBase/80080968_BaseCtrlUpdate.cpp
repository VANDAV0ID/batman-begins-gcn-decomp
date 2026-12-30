// @match BaseCtrlUpdate__9XCtrlBase
// 0x80080968, 336 bytes: XCtrlBase::BaseCtrlUpdate(void)
struct XCtrlBase;
struct XCtrlBase_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x30];
    unsigned long m_38;
    unsigned long m_3C;
    unsigned long m_40;
    char pad_44[0x20];
    virtual void vf_008(void);
    virtual void UpdateCtrl(void);
};
struct XCtrlBase : XCtrlBase_base {
    void BaseCtrlUpdate(void);
    void ClearCtrlFlag(long);
};
void XCtrlBase::BaseCtrlUpdate(void) {
    long v1;
    unsigned long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    long v7;
    unsigned long v8;
    long v9;
    long v10;
    unsigned long v11;
    long v12;
    XCtrlBase *v13;
    long v14;
    v1 = 1;
    v2 = m_4;
    if ((v2 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v3 = 1;
    if ((v2 & 32) == 0) {
        v3 = 0;
    }
    if (v3) {
        return;
    }
    v4 = 1;
    if ((v2 & 4096) == 0) {
        v4 = 0;
    }
    if (v4) {
        return;
    }
    v5 = 1;
    if ((v2 & 2) == 0) {
        v5 = 0;
    }
    if (v5) {
        return;
    }
    v6 = 1;
    if ((v2 & 4) == 0) {
        v6 = 0;
    }
    if (v6) {
        return;
    }
    UpdateCtrl();
    v7 = 1;
    if ((m_4 & 8192) == 0) {
        v7 = 0;
    }
    if (v7 == 0) {
        v8 = m_3C;
        v9 = 0;
        v10 = 0;
        v11 = m_40;
        if (v9 < (long)v8 && v9 < (long)v11) {
            v12 = 0;
            do {
                v13 = (XCtrlBase *)*(unsigned long *)(v12 + m_38);
                if (v13) {
                    v9 = v9 + 1;
                    v13->BaseCtrlUpdate();
                }
                v10 = v10 + 1;
                v12 = v12 + 4;
            } while (v10 < (long)v8 && v9 < (long)v11);
        }
    }
    v14 = 1;
    if ((m_4 & 128) == 0) {
        v14 = 0;
    }
    if (v14 == 0) {
        return;
    }
    ClearCtrlFlag(7);
}
