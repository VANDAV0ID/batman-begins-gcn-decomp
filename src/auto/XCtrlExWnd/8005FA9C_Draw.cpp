// @match Draw__10XCtrlExWnd
// 0x8005FA9C, 516 bytes: XCtrlExWnd::Draw(void)
struct EXWnd;
struct XCtrlBase;
struct XCtrlExWnd;
struct XCtrlBase {
    void BaseCtrlDraw(EXWnd *);
};
struct XCtrlExWnd_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x30];
    unsigned long m_38;
    unsigned long m_3C;
    unsigned long m_40;
    char pad_44[0x20];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void AfterDraw(EXWnd *);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void EXDraw(void);
};
struct XCtrlExWnd : XCtrlExWnd_base {
    long Draw(void);
    char pad_68[0x1AC];
    unsigned long m_214;
};
long XCtrlExWnd::Draw(void) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    long v5;
    long v6;
    long v7;
    long v8;
    unsigned long v9;
    long v10;
    long v11;
    unsigned long v12;
    long v13;
    long v14;
    long v15;
    long v16;
    long v17;
    long v18;
    long v19;
    EXWnd *v20;
    long v21;
    XCtrlBase *v22;
    v1 = 1;
    v2 = m_4;
    if ((v2 & 16) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        v3 = 1;
        if ((v2 & 2) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            v4 = m_214;
            v5 = 1;
            if ((v4 & 2) == 0) {
                v5 = 0;
            }
            if (v5 == 0) {
                v6 = 1;
                if ((v4 & 4) == 0) {
                    v6 = 0;
                }
                if (v6 == 0) {
                    v7 = 1;
                    if ((v2 & 8) == 0) {
                        v7 = 0;
                    }
                    if (v7 == 0) {
                        v8 = 1;
                        if ((v2 & 4) == 0) {
                            v8 = 0;
                        }
                        if (v8 == 0) {
                            EXDraw();
                            v9 = m_4;
                            v10 = 1;
                            if ((v9 & 16) == 0) {
                                v10 = 0;
                            }
                            if (v10 == 0) {
                                v11 = 1;
                                if ((v9 & 2) == 0) {
                                    v11 = 0;
                                }
                                if (v11 == 0) {
                                    v12 = m_214;
                                    v13 = 1;
                                    if ((v12 & 2) == 0) {
                                        v13 = 0;
                                    }
                                    if (v13 == 0) {
                                        v14 = 1;
                                        if ((v12 & 4) == 0) {
                                            v14 = 0;
                                        }
                                        if (v14 == 0) {
                                            v15 = 1;
                                            if ((v9 & 8) == 0) {
                                                v15 = 0;
                                            }
                                            if (v15 == 0) {
                                                v16 = 1;
                                                if ((v9 & 4) == 0) {
                                                    v16 = 0;
                                                }
                                                if (v16 == 0) {
                                                    v17 = 1;
                                                    if ((v12 & 1) == 0) {
                                                        v17 = 0;
                                                    }
                                                    if (v17) {
                                                        v18 = 0;
                                                        v19 = 0;
                                                        v20 = (EXWnd *)((char *)this + 104);
                                                        if (v18 < (long)m_3C && v18 < (long)m_40) {
                                                            v21 = 0;
                                                            do {
                                                                v22 = (XCtrlBase *)*(unsigned long *)(v21 + m_38);
                                                                if (v22) {
                                                                    v22->BaseCtrlDraw(v20);
                                                                    v18 = v18 + 1;
                                                                }
                                                                v19 = v19 + 1;
                                                                v21 = v21 + 4;
                                                            } while (v19 < (long)m_3C && v18 < (long)m_40);
                                                        }
                                                        AfterDraw(v20);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}
