// @match SetCrashReport__10XCtrlCrashP17SCrashVehicleInfo
// 0x80072798, 412 bytes: XCtrlCrash::SetCrashReport(SCrashVehicleInfo *)
struct EXRect;
struct SCrashVehicleInfo;
struct S_XCtrlCrash_54;
struct S_v4;
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlBatman;
struct XCtrlCrash;
struct XCtrlScriptObj;
struct XCtrlTextBox;
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct SCrashVehicleInfo {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_XCtrlCrash_54 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XCtrlBGBox9 {
    void FitToRect(EXRect &);
};
struct XCtrlBase {
    void SetCtrlSize(long, long);
    void SetCtrlPos(long, long, signed char);
};
struct XCtrlBatman {
    static unsigned long m_SFRight;
};
struct XCtrlCrash {
    void SetCrashReport(SCrashVehicleInfo *);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x34];
    S_XCtrlCrash_54 *m_54;
    char pad_58[0x320];
    unsigned long m_378;
    char pad_37C[0x318];
    unsigned long m_694;
    char pad_698[0x8];
    unsigned long m_6A0;
    char pad_6A4[0x70];
    unsigned long m_714;
    char pad_718[0x8];
    unsigned long m_720;
    char pad_724[0xC4];
    unsigned long m_7E8;
    char pad_7EC[0x8];
    unsigned long m_7F4;
};
struct XCtrlScriptObj {
    long CreateScript(unsigned long, unsigned long);
};
struct XCtrlTextBox {
    long SetText(unsigned long);
    long GetActualStringRectLocal(EXRect &);
};
void XCtrlCrash::SetCrashReport(SCrashVehicleInfo *a1) {
    EXRect l8;
    EXRect l24;
    EXRect l40;
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    long v5;
    long v6;
    long v7;
    unsigned long v8;
    if (a1 == 0) {
        return;
    }
    ((XCtrlScriptObj *)((char *)this + 1668))->CreateScript(a1->m_4, 0x109001C);
    v1 = 70;
    ((XCtrlTextBox *)((char *)this + 1796))->SetText(a1->m_8);
    if (((XCtrlTextBox *)((char *)this + 1796))->GetActualStringRectLocal(l8)) {
        v2 = l8.m_8;
        if ((long)v2 > 70) {
            v1 = v2;
        }
    }
    if (((XCtrlTextBox *)((char *)this + 2008))->GetActualStringRectLocal(l24)) {
        v3 = l24.m_8;
        if ((long)v3 > (long)v1) {
            v1 = v3;
        }
    }
    v4 = (S_v4 *)((char *)this + 8);
    ((XCtrlBase *)this)->SetCtrlSize(v1, v4->m_C);
    ((XCtrlBase *)this)->SetCtrlPos(m_54->m_10 - XCtrlBatman::m_SFRight - v1, m_1C, 1);
    v5 = v4->m_8 - m_714;
    ((XCtrlBase *)((char *)this + 1796))->SetCtrlPos(v5 / 2, m_720, 1);
    v6 = v4->m_8 - m_7E8;
    ((XCtrlBase *)((char *)this + 2008))->SetCtrlPos(v6 / 2, m_7F4, 1);
    v7 = v4->m_8 - m_694;
    ((XCtrlBase *)((char *)this + 1668))->SetCtrlPos(v7 / 2, m_6A0, 1);
    ((XCtrlBase *)((char *)this + 2224))->SetCtrlSize(v4->m_8, v4->m_C);
    v8 = m_378;
    l40.m_0 = 0;
    l40.m_8 = v4->m_8;
    l40.m_C = v4->m_C - v8;
    l40.m_4 = v8;
    ((XCtrlBGBox9 *)((char *)this + 104))->FitToRect(l40);
}
