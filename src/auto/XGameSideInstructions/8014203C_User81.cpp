// @match User81__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014203C, 160 bytes: XGameSideInstructions::User81(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_v1;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Player;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XGameSideInstructions {
    unsigned char User81(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler_Player {
    void DoContextButtons(unsigned long);
};
extern "C" unsigned long gpPlayerItem;
unsigned char XGameSideInstructions::User81(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    unsigned long v2;
    XItemHandler_Player *v3;
    long v4;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v2 = m_8;
        v3 = (XItemHandler_Player *)v1->m_14C;
        if (v2 == 4096) {
            v4 = 16384;
        } else {
            if (v2 == 8192) {
                m_8 = v2;
                goto L10;
            }
            if (v2 == 16384) {
                v4 = 32768;
            } else {
                if (v2 != 32768) {
                    goto L10;
                }
                v4 = 4096;
            }
        }
        m_8 = v4;
L10:;
        if (v3) {
            v3->DoContextButtons(m_8);
        }
    }
    return a1->m_0;
}
