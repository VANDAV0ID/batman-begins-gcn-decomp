// @match QueryStartupTrigger__21XGameSideInstructionsP16EXGameScriptMainRSc
// 0x80143D0C, 184 bytes: XGameSideInstructions::QueryStartupTrigger(EXGameScriptMain *, signed char &)
struct EXGameScriptMain;
struct S_gpGameWnd;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XGameSideInstructions;
struct XItemHandler_Player;
struct EXGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
};
struct S_gpGameWnd {
    char pad_0[0x328];
    unsigned long m_328;
};
struct S_v1 {
    char pad_0[0x58];
    unsigned long m_58;
    char pad_5C[0x20];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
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
struct XGameSideInstructions {
    long QueryStartupTrigger(EXGameScriptMain *, signed char &);
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
extern "C" S_gpGameWnd *gpGameWnd;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XGameSideInstructions::QueryStartupTrigger(EXGameScriptMain *a1, signed char &a2) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (S_v1 *)a1->m_70;
    if (v1->m_58 == 0x1E000003) {
        v2 = (S_v2 *)v1->m_104;
        if (v2) {
            v3 = (S_v3 *)v2->m_14C;
            if (IsKind(v3, (char *)XItemHandler_Player::classXItemHandler_Player) != 0 && v1->m_7C == gpGameWnd->m_328) {
                *(unsigned char *)(char *)&a2 = 1;
            }
        }
        return 1;
    }
    return 0;
}
