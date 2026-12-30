// @match CtrlProc__10XCtrlExWndQ28XCtrlMes7eStdMeslUl
// 0x8005F870, 556 bytes: XCtrlExWnd::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)
struct EXBaseWnd;
struct EXRect;
struct EXWnd;
struct S_v3;
struct S_v4;
struct S_v6;
struct XCtrlBase;
struct XCtrlExWnd;
struct XCtrlMes;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XCtrlMes {
    enum eStdMes { eStdMes_0 };
};
struct EXBaseWnd {
    long AddChild(EXWnd *);
    void SetRect(EXRect &);
    void HideChild(EXWnd *);
};
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, char *, long);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v6 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XCtrlBase {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
};
struct XCtrlExWnd {
    long CtrlProc(XCtrlMes::eStdMes, long, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4C];
    unsigned long m_54;
    unsigned long m_58;
    char pad_5C[0x20];
    unsigned long m_7C;
    unsigned long m_80;
    char pad_84[0x50];
    unsigned long m_D4;
    char pad_D8[0x13C];
    unsigned long m_214;
};
long XCtrlExWnd::CtrlProc(XCtrlMes::eStdMes a1, long a2, unsigned long a3) {
    EXRect l8;
    EXBaseWnd *v1;
    S_v3 *v3;
    S_v4 *v4;
    S_v6 *v6;
    EXBaseWnd *v7;
    long v8;
    if (a1 != 50) {
        if (a1 <= 50) {
            if (a1 == 39) {
                goto L22;
            }
            if (a1 <= 39) {
                if (a1 == 35) {
                    goto L19;
                }
                if (a1 == 37) {
                    goto L29;
                }
                goto L42;
            }
            if (a1 == 42) {
                goto L40;
            }
            if (a1 == 49) {
                goto L30;
            }
            goto L42;
        }
        if (a1 == 55) {
            goto L36;
        }
        if (a1 <= 55) {
            if (a1 == 53) {
                goto L30;
            }
            if (a1 == 54) {
                goto L31;
            }
            goto L42;
        }
        if (a1 == 57) {
            goto L37;
        }
        v8 = 57;
        if (a1 < v8) {
            goto L38;
        }
        if (a1 == 58) {
            goto L39;
        }
        goto L42;
L19:;
        v1 = (EXBaseWnd *)m_58;
        if (v1 == 0 || (char *)v1 == (char *)((char *)this + 104)) {
            goto L28;
        }
        v1->AddChild((EXWnd *)((char *)this + 104));
        goto L28;
L22:;
        if (IsSet(m_4, 64)) {
            v3 = (S_v3 *)m_54;
            if (v3) {
                v3->vf_02C(5, a3, (char *)this, 0);
            }
        }
        v4 = (S_v4 *)((char *)this + 124);
        l8.m_0 = (unsigned short)a3;
        l8.m_4 = a3 >> 16;
        l8.m_8 = v4->m_8;
        l8.m_C = v4->m_C;
        ((EXBaseWnd *)((char *)this + 104))->SetRect(l8);
L28:;
        return 1;
L29:;
        l8.m_0 = m_7C;
        l8.m_4 = m_80;
        l8.m_8 = (unsigned short)a3;
        l8.m_C = a3 >> 16;
        ((EXBaseWnd *)((char *)this + 104))->SetRect(l8);
        goto L42;
L30:;
        m_D4 |= 32768;
        goto L42;
L31:;
        if (m_54 != a3) {
            goto L42;
        }
        if (IsSet(m_4, 1)) {
            goto L42;
        }
    }
    m_D4 &= -32769;
    goto L42;
L36:;
    m_214 |= 2;
    goto L42;
L37:;
    m_214 |= 4;
    goto L42;
L38:;
    m_214 &= -3;
    goto L42;
L39:;
    m_214 &= -5;
    goto L42;
L40:;
    v6 = (S_v6 *)((char *)this + 104);
    v7 = (EXBaseWnd *)v6->m_8;
    if (v7) {
        v7->HideChild((EXWnd *)v6);
    }
L42:;
    return ((XCtrlBase *)this)->CtrlProc((XCtrlMes::eStdMes)a1, a2, a3);
}
