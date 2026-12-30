// @match GS_SetItemFlag__21XGameSideInstructionsUllP15XGameScriptMain
// 0x8014235C, 276 bytes: XGameSideInstructions::GS_SetItemFlag(unsigned long, long, XGameScriptMain *)
struct S_gpPlayerItem;
struct S_v2;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XHUD;
struct XItemHandler_Player;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    XItemHandler_Player *m_14C;
};
struct S_v2 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
};
struct XGameSideInstructions {
    void GS_SetItemFlag(unsigned long, long, XGameScriptMain *);
};
struct XHUD {
    static void Pad_Show(float);
    static void Pad_Lock(signed char);
    static void Health_Show(float);
    static void Health_Lock(signed char);
    static void Ability_Show(float);
    static void Ability_Lock(signed char);
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
};
extern "C" unsigned char gNoSwap;
extern "C" S_gpPlayerItem *gpPlayerItem;
void XGameSideInstructions::GS_SetItemFlag(unsigned long a1, long a2, XGameScriptMain *a3) {
    long v1;
    S_v2 *v2;
    if (a1 != 0x45100012) {
        if (a1 <= 0x45100012) {
            if (a1 == 0x41080021) {
                goto L12;
            }
            return;
        }
        if (a1 == 0x4520000A) {
            goto L9;
        }
        return;
    }
    if (a2) {
        XHUD::Pad_Show(0.0f);
        XHUD::Pad_Lock(1);
        XHUD::Health_Show(0.0f);
        XHUD::Health_Lock(1);
        XHUD::Ability_Show(0.0f);
        XHUD::Ability_Lock(1);
        return;
    }
    XHUD::Pad_Show(-1.0f);
    XHUD::Pad_Lock(0);
    XHUD::Health_Show(3.0f);
    XHUD::Health_Lock(0);
    XHUD::Ability_Show(3.0f);
    XHUD::Ability_Lock(0);
    return;
L9:;
    v1 = 1;
    if (a2 == 0) {
        v1 = 0;
    }
    gNoSwap = v1;
    gpPlayerItem->m_14C->RefreshContextButtons();
    return;
L12:;
    v2 = (S_v2 *)a3->m_70;
    v2->m_64 |= 1;
}
