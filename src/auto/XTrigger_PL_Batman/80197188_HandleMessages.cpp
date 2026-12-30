// @match HandleMessages__18XTrigger_PL_BatmanUl
// 0x80197188, 348 bytes: XTrigger_PL_Batman::HandleMessages(unsigned long)
struct S_gpHeroItem;
struct S_gpHeroItem_14C;
struct S_v10;
struct S_v2;
struct S_v3;
struct S_v4;
struct XApp;
struct XHUD;
struct XItemHandler_Hero;
struct XRestartPoint;
struct XTrigger;
struct XTrigger_PL_Batman;
inline unsigned long Hash43(unsigned long h) { if ((h & 0xFFFF0000) == 0x43000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_gpHeroItem {
    char pad_0[0x14C];
    S_gpHeroItem_14C *m_14C;
};
struct S_gpHeroItem_14C {
    char pad_0[0xB10];
    unsigned long m_B10;
};
struct S_v10 {
    char pad_0[0x328];
    unsigned long m_328;
    char pad_32C[0x114];
    unsigned long m_440;
};
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct XApp {
    void CreateSaveMenuScreen(void);
    long m_0[4];
};
struct XHUD {
    static void AreaText_Show(unsigned long);
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XRestartPoint {
    void RecordRestartPoint(long, unsigned long);
};
struct XTrigger {
    long ProcessActivationMessage(unsigned long);
};
struct XTrigger_PL_Batman {
    long HandleMessages(unsigned long);
    char pad_0[0x7C];
    unsigned long m_7C;
    unsigned long m_80;
    char pad_84[0x8];
    unsigned long m_8C;
};
extern "C" S_gpHeroItem *gpHeroItem;
extern "C" unsigned long gpGameWnd;
extern "C" XApp theApp;
extern "C" char gRestartPoint;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
long XTrigger_PL_Batman::HandleMessages(unsigned long a1) {
    unsigned short v1;
    S_v2 *v2;
    unsigned long v6;
    unsigned long v7;
    S_v10 *v10;
    unsigned long v13;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (unsigned short)a1;
    if (v1 == 159 || v1 == 163) {
        v2 = (S_v2 *)gpHeroItem;
        if (v2) {
            v6 = (long)KindPtr_14C<char, S_v3>(v2, (char *)XItemHandler_Hero::classXItemHandler_Hero);
            if (v6 != 0 && gpHeroItem->m_14C->m_B10 == 0) {
                goto L24;
            }
        }
        v7 = m_80;
        if (IsSet(v7, 0x20000000)) {
            m_80 = v7 & 0xDFFFFFFF;
        } else {
            v10 = (S_v10 *)gpGameWnd;
            v10->m_440 = 0;
            v10->m_328 = m_7C;
            v13 = m_7C;
            ((XRestartPoint *)(char *)&gRestartPoint)->RecordRestartPoint(v13, Hash43(m_8C));
            if ((unsigned short)a1 == 159) {
                theApp.CreateSaveMenuScreen();
            } else {
                XHUD::AreaText_Show(0x43002B05);
            }
        }
    }
L24:;
    return 3;
}
