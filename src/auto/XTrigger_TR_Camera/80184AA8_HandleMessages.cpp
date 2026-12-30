// @match HandleMessages__18XTrigger_TR_CameraUl
// 0x80184AA8, 560 bytes: XTrigger_TR_Camera::HandleMessages(unsigned long)
struct S_gpCameraItem;
struct S_gpPlayerItem;
struct S_gpPlayerItem_14C;
struct S_v1;
struct S_v3;
struct XTrigger;
struct XTrigger_TR_Camera;
struct S_gpCameraItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    S_gpPlayerItem_14C *m_14C;
};
struct S_gpPlayerItem_14C {
    char pad_0[0x470];
    unsigned long m_470;
};
struct S_v1 {
    char pad_0[0x91C];
    unsigned long m_91C;
};
struct S_v3 {
    char pad_0[0x2D8];
    unsigned long m_2D8;
};
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_Camera_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void DeleteItem(void);
};
struct XTrigger_TR_Camera : XTrigger_TR_Camera_base {
    long HandleMessages(unsigned long);
    void CreateItem(void);
    char pad_C[0x58];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x10];
    unsigned long m_7C;
    char pad_80[0x4];
    unsigned long m_84;
    unsigned long m_88;
    char pad_8C[0x28];
    float m_B4;
};
extern "C" unsigned long gpPIPGameWnd;
extern "C" S_gpCameraItem *gpCameraItem;
extern "C" S_gpPlayerItem *gpPlayerItem;
long XTrigger_TR_Camera::HandleMessages(unsigned long a1) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    unsigned short v4;
    unsigned long v5;
    long v6;
    float v7;
    long v8;
    unsigned long v9;
    unsigned long v10;
    double v11;
    long v12;
    long v13;
    long v14;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = 0;
    v2 = 1;
    if ((m_7C & 4096) == 0) {
        v2 = 0;
    }
    if (v2) {
        v3 = (S_v3 *)gpPIPGameWnd;
        if (v3 == 0) {
            goto L6;
        }
        v1 = (S_v1 *)v3->m_2D8;
    } else {
        v1 = (S_v1 *)gpCameraItem->m_14C;
    }
L6:;
    if (gpPlayerItem->m_14C->m_470 != 17) {
        v4 = (unsigned short)a1;
        if (v4 != 16) {
            if (v4 == 17) {
                goto L29;
            }
            goto L33;
        }
        v5 = m_7C;
        v6 = 1;
        if ((v5 & 256) == 0) {
            v6 = 0;
        }
        if (v6) {
            v7 = 3.4028235e+38f;
        } else {
            v8 = 1;
            v9 = v5 & 32;
            if (v9 == 0) {
                v8 = 0;
            }
            if (v8) {
                v10 = v1->m_91C;
                if (v10 != 5 && v10 != 11) {
                    v11 = (double)(long)m_84;
                    m_B4 = (float)v11 / 1e+02f + (float)(double)(long)m_88 / 1e+02f + 0.016666668f;
                    goto L22;
                }
            }
            v7 = (float)(double)(long)m_84 / 1e+02f + 0.016666668f;
        }
        m_B4 = v7;
L22:;
        v12 = 1;
        if ((m_68 & 1) == 0) {
            v12 = 0;
        }
        if (v12) {
            goto L33;
        }
        v13 = 1;
        if ((m_64 & 1) == 0) {
            v13 = 0;
        }
        if (v13) {
            goto L33;
        }
        CreateItem();
        return 2;
L29:;
        v14 = 1;
        m_B4 = 0.0f;
        if ((m_68 & 1) == 0) {
            v14 = 0;
        }
        if (v14) {
            DeleteItem();
            return 1;
        }
    }
L33:;
    return 3;
}
