// @match User53__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140D9C, 180 bytes: XGameSideInstructions::User53(EXFinalCompile *, XGameScriptMain *)
struct EXBaseWnd;
struct EXFinalCompile;
struct EXParticleSysMgr;
struct S_gpPlayerItem;
struct S_v2;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler;
struct EXBaseWnd {
    long ParticleSysMgr(void);
};
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXParticleSysMgr {
    void PauseAllSystems(signed char);
};
struct S_gpPlayerItem {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v2 {
    char pad_0[0x100];
    float m_100;
};
struct XGameSideInstructions {
    unsigned char User53(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler {
    static void FreezeMonsters(signed char);
};
extern "C" unsigned char lbl_803916D5[];
extern "C" EXBaseWnd *gpGameWnd;
extern "C" S_gpPlayerItem *gpPlayerItem;
unsigned char XGameSideInstructions::User53(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    S_v2 *v2;
    float v3;
    v1 = m_8;
    if (v1 == 0) {
        lbl_803916D5[0] = v1;
        XItemHandler::FreezeMonsters(0);
        ((EXParticleSysMgr *)gpGameWnd->ParticleSysMgr())->PauseAllSystems(0);
        v2 = (S_v2 *)gpPlayerItem->m_144;
        if (v2 == 0) {
            goto L6;
        }
        v3 = 1.0f;
    } else {
        lbl_803916D5[0] = 1;
        XItemHandler::FreezeMonsters(1);
        ((EXParticleSysMgr *)gpGameWnd->ParticleSysMgr())->PauseAllSystems(1);
        v2 = (S_v2 *)gpPlayerItem->m_144;
        if (v2 == 0) {
            goto L6;
        }
        v3 = 0.0f;
    }
    v2->m_100 = v3;
L6:;
    return a1->m_0;
}
