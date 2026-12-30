// @match GotoFrontEnd__4XAppUl
// 0x8014B49C, 152 bytes: XApp::GotoFrontEnd(unsigned long)
struct EXMemBlock;
struct S_gpPlayerItem;
struct S_gpPlayerItem_14C;
struct S_v1;
struct S_v2;
struct S_v3;
struct XApp;
struct XItemHandler_Player;
struct EXMemBlock {
    static unsigned long m_gMallocID;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    S_gpPlayerItem_14C *m_14C;
};
struct S_gpPlayerItem_14C {
    char pad_0[0x530];
    unsigned long m_530;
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
struct XApp {
    void GotoFrontEnd(unsigned long);
    char pad_0[0x2D4];
    unsigned long m_2D4;
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
extern "C" S_gpPlayerItem *gpPlayerItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XApp::GotoFrontEnd(unsigned long a1) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)gpPlayerItem;
    EXMemBlock::m_gMallocID = 3;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (IsKind(v2, (char *)XItemHandler_Player::classXItemHandler_Player)) {
            gpPlayerItem->m_14C->m_530 = 0;
        }
    }
    m_2D4 = a1;
}
