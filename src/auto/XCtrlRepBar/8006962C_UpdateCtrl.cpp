// @match UpdateCtrl__11XCtrlRepBar
// 0x8006962C, 316 bytes: XCtrlRepBar::UpdateCtrl(void)
struct S_gpHeroItem;
struct S_gpHeroItem_14C;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v6;
struct XCtrlBase;
struct XCtrlHudApp;
struct XCtrlHudObj;
struct XCtrlRepBar;
struct XItemHandler_Hero;
struct XTrigger_CO_HackingCamera;
struct XTrigger_CO_HackingElectronics;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_gpHeroItem {
    char pad_0[0x14C];
    S_gpHeroItem_14C *m_14C;
};
struct S_gpHeroItem_14C {
    char pad_0[0x4E0];
    float m_4E0;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v6 {
    char pad_0[0x4];
    unsigned long m_4;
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
};
struct XCtrlRepBar {
    void UpdateCtrl(void);
    void SetReputation(float);
    char pad_0[0x300];
    float m_300;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XTrigger_CO_HackingCamera {
    long IsActive(void);
};
struct XTrigger_CO_HackingElectronics {
    static long IsActive(void);
};
extern "C" unsigned long gpPlayerItem;
extern "C" S_gpHeroItem *gpHeroItem;
extern "C" unsigned long gpCtrlBatman;
extern "C" unsigned long gpPIPGameWnd;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XCtrlRepBar::UpdateCtrl(void) {
    S_v1 *v1;
    S_v2 *v2;
    float v5;
    S_v6 *v6;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (IsKind(v2, (char *)XItemHandler_Hero::classXItemHandler_Hero)) {
            v5 = gpHeroItem->m_14C->m_4E0;
            if (v5 != m_300) {
                SetReputation(v5 / 1e+02f);
            }
        }
    }
    v6 = (S_v6 *)((XCtrlHudApp *)(gpCtrlBatman + 536))->GetControl(0x10002);
    if (v6) {
        v6 = (S_v6 *)v6->m_4;
        if (IsSet((long)v6, 1) == 0) {
            if (IsSet((long)v6, 16) == 0) {
                goto L18;
            }
        }
    }
    if ((gpPIPGameWnd != 0 || ((XTrigger_CO_HackingCamera *)v6)->IsActive() != 0) || XTrigger_CO_HackingElectronics::IsActive() != 0) {
L18:;
        ((XCtrlBase *)this)->SetCtrlFlag(3);
    } else {
        ((XCtrlBase *)this)->ClearCtrlFlag(3);
    }
    ((XCtrlHudObj *)this)->UpdateCtrl();
}
