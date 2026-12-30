// @match CloseWindow__11XPIPGameWnd
// 0x80089F84, 328 bytes: XPIPGameWnd::CloseWindow(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemEnv;
struct EXTexture;
struct S_XPIPGameWnd_2DC;
struct S_XPIPGameWnd_2DC_14C;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v5;
struct XItemHandler_Enemy;
struct XPIPGameWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelRuntimeTexture(EXTexture *);
};
struct EXBaseWnd {
    void ReleaseItemEnvView(void);
};
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct EXItemEnv {
    void RemoveItem(EXItem *);
    char pad_0[0x90];
    EXDList *m_90;
};
struct S_XPIPGameWnd_2DC {
    char pad_0[0x14C];
    S_XPIPGameWnd_2DC_14C *m_14C;
};
struct S_XPIPGameWnd_2DC_14C {
    char pad_0[0x5E0];
    unsigned long m_5E0;
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct S_v3 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v4 : S_v4_base {
};
struct S_v5 {
    unsigned long m_0;
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XPIPGameWnd {
    void CloseWindow(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0x260];
    unsigned long m_2D0;
    unsigned char m_2D4;
    char pad_2D5[0x7];
    S_XPIPGameWnd_2DC *m_2DC;
    unsigned long m_2E0;
    char pad_2E4[0x4];
    unsigned long m_2E8;
};
extern "C" EXItemEnv gTheItemEnv;
extern "C" EXItem *gpHighlightCameraItem;
extern "C" unsigned long gpPIPGameWnd;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
void XPIPGameWnd::CloseWindow(void) {
    S_v1 *v1;
    EXTexture *v2;
    S_v3 *v3;
    unsigned long v7;
    if (m_2D4) {
        ((EXBaseWnd *)this)->ReleaseItemEnvView();
        m_2D4 = 0;
    }
    v1 = (S_v1 *)m_2E0;
    if (v1) {
        v1->vf_008(3);
        m_2E0 = 0;
    }
    v2 = (EXTexture *)m_2E8;
    if (v2) {
        EXBaseDisplay::m_pDisplay->DelRuntimeTexture(v2);
        m_2E8 = 0;
    }
    m_2D0 = 0;
    if (gTheItemEnv.m_90->IsMember((EXDListItem *)gpHighlightCameraItem)) {
        gTheItemEnv.RemoveItem(gpHighlightCameraItem);
    }
    v3 = (S_v3 *)m_2DC;
    if (v3) {
        v7 = (long)KindPtr_14C<char, S_v4>(v3, (char *)XItemHandler_Enemy::classXItemHandler_Enemy);
        if (v7) {
            m_2DC->m_14C->m_5E0 = -1;
        }
    }
    m_2DC = 0;
    m_6C |= 0x10000;
    gpPIPGameWnd = 0;
}
