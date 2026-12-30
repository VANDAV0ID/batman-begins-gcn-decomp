// @match UpdateCtrl__12XCtrlVulnBar
// 0x80070DB8, 356 bytes: XCtrlVulnBar::UpdateCtrl(void)
struct S_at1;
struct S_v1;
struct S_v5;
struct S_v6;
struct XCtrlBase;
struct XCtrlHudApp;
struct XCtrlHudObj;
struct XCtrlVulnBar;
struct XEnemyHelper;
struct XItem;
struct XTrigger_CO_HackingCamera;
struct XTrigger_CO_HackingElectronics;
struct S_at1 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v5 {
    char pad_0[0x4];
    unsigned long m_4;
    XItem *m_8;
};
struct S_v6 {
    char pad_0[0x598];
    float m_598;
};
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlHudApp {
    long GetControl(long);
};
struct XCtrlHudObj {
    void UpdateCtrl(void);
    void HideHudObj(signed char);
};
struct XCtrlVulnBar {
    void UpdateCtrl(void);
    void SetVulnVal(float);
    char pad_0[0x68];
    unsigned long m_68;
    float m_6C;
    char pad_70[0x368];
    float m_3D8;
};
struct XEnemyHelper {
    static long GetAI(XItem *);
};
struct XTrigger_CO_HackingCamera {
    long IsActive(void);
};
struct XTrigger_CO_HackingElectronics {
    static long IsActive(void);
};
extern "C" unsigned long gpCtrlBatman;
extern "C" unsigned long gpPIPGameWnd;
extern "C" char gTheItemEnv[];
void XCtrlVulnBar::UpdateCtrl(void) {
    S_v1 *v1;
    long v2;
    long v3;
    float v4;
    S_v5 *v5;
    S_v6 *v6;
    long v7;
    float v8;
    v1 = (S_v1 *)((XCtrlHudApp *)(gpCtrlBatman + 536))->GetControl(0x10002);
    if (v1) {
        v1 = (S_v1 *)v1->m_4;
        v2 = 1;
        if (((long)v1 & 1) == 0) {
            v2 = 0;
        }
        if (v2 == 0) {
            v3 = 1;
            if (((long)v1 & 16) == 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                goto L10;
            }
        }
    }
    if ((gpPIPGameWnd != 0 || ((XTrigger_CO_HackingCamera *)v1)->IsActive() != 0) || XTrigger_CO_HackingElectronics::IsActive() != 0) {
L10:;
        ((XCtrlBase *)this)->SetCtrlFlag(3);
    } else {
        ((XCtrlBase *)this)->ClearCtrlFlag(3);
    }
    ((XCtrlHudObj *)this)->UpdateCtrl();
    v4 = 0.0f;
    v5 = (S_v5 *)(*(S_at1 * *)(gTheItemEnv + 148))->m_30;
    while (v5) {
        v6 = (S_v6 *)XEnemyHelper::GetAI(v5->m_8);
        if (v6) {
            v4 = v4 + v6->m_598;
        }
        v5 = (S_v5 *)v5->m_4;
    }
    if (v4 == 0.0f) {
        ((XCtrlHudObj *)this)->HideHudObj(1);
    }
    v7 = 1;
    if ((m_68 & 1) == 0) {
        v7 = 0;
    }
    if (v7) {
        return;
    }
    v8 = m_3D8;
    if (v8 == -1.0f) {
        return;
    }
    SetVulnVal(m_6C / v8);
}
