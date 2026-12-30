// @match Initialise__21XItemHandler_CutScene
// 0x80167EE0, 404 bytes: XItemHandler_CutScene::Initialise(void)
struct S_XItemHandler_CutScene_0;
struct S_gpCtrlBatman;
struct S_v1;
struct S_v4;
struct S_v5;
struct S_v6;
struct XApp;
struct XCtrlBatman;
struct XEffectSnapshot;
struct XEnemyAI;
struct XFSEffects;
struct XItemHandler_BaseScript;
struct XItemHandler_CutScene;
struct XItemHandler_Hero;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XCtrlBatman {
    enum eHudStates { eHudStates_0 };
    void SetHudState(XCtrlBatman::eHudStates, long, XCtrlBatman::eHudStates);
};
struct S_XItemHandler_CutScene_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_gpCtrlBatman {
    char pad_0[0x78B0];
    unsigned long m_78B0;
};
struct S_v1 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct S_v4 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v5_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v5 : S_v5_base {
};
struct S_v6 {
    unsigned long m_0;
};
struct XApp {
    void LockPlayerControls(signed char, unsigned long);
    long m_0[4];
};
struct XEnemyAI {
    static void DisableAttacks(signed char);
};
struct XFSEffects {
    void SetTriggerSlowMotion(float, float);
    void TakeSnapShot(XEffectSnapshot &);
    long m_0[4];
};
struct XItemHandler_BaseScript {
    long Initialise(void);
};
struct XItemHandler_CutScene {
    void Initialise(void);
    S_XItemHandler_CutScene_0 *m_0;
    char pad_4[0xA4];
    unsigned long m_A8;
    char pad_AC[0x4AC];
    unsigned char m_558;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
    void ExitOpticCam(void);
    char pad_0[0x470];
    unsigned long m_470;
};
extern "C" unsigned long gpPlayerItem;
extern "C" XApp theApp;
extern "C" S_gpCtrlBatman *gpCtrlBatman;
extern "C" XFSEffects gFSEffects;
extern "C" unsigned long gpGameWnd;
extern "C" char gCutsceneEffectsSnapShot[];
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XItemHandler_CutScene::Initialise(void) {
    S_v1 *v1;
    signed char v3;
    S_v4 *v4;
    XItemHandler_Hero *v8;
    signed char v9;
    XCtrlBatman *v10;
    long v11;
    v1 = (S_v1 *)m_0->m_154;
    if (v1) {
        if (IsSet(v1->m_80, 8)) {
            m_558 = 1;
        }
        v3 = IsSet(v1->m_80, 8);
        if (v3 == 0 && gpCtrlBatman->m_78B0 != 5) {
            v4 = (S_v4 *)gpPlayerItem;
            if (v4) {
                v8 = KindPtr_14C<XItemHandler_Hero, S_v5>(v4, (char *)XItemHandler_Hero::classXItemHandler_Hero);
                if (v8 != 0 && v8->m_470 == 224) {
                    v8->ExitOpticCam();
                }
            }
            theApp.LockPlayerControls(1, -1);
            XEnemyAI::DisableAttacks(1);
            v10 = (XCtrlBatman *)gpCtrlBatman;
            v9 = IsSet(v1->m_80, 32);
            if (v9 == 0) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            v10->SetHudState((XCtrlBatman::eHudStates)5, v11, (XCtrlBatman::eHudStates)7);
            gFSEffects.SetTriggerSlowMotion(1.0f, 0.0f);
            gFSEffects.TakeSnapShot(*(XEffectSnapshot *)gCutsceneEffectsSnapShot);
        }
    }
    m_A8 = gpGameWnd + 1544;
    ((XItemHandler_BaseScript *)this)->Initialise();
}
