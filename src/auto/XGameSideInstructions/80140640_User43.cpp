// @match User43__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140640, 188 bytes: XGameSideInstructions::User43(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_XGameScriptMain_70;
struct S_v1;
struct S_v1_4;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Pushable;
struct XTrigger;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_XGameScriptMain_70 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_v1 {
    char pad_0[0x4];
    S_v1_4 *m_4;
};
struct S_v1_4 {
    char pad_0[0xAC];
    unsigned long m_AC;
    char pad_B0[0x58];
    unsigned long m_108;
};
struct XGameScriptMain {
    char pad_0[0x70];
    S_XGameScriptMain_70 *m_70;
    char pad_74[0x18];
    XItemHandler_Pushable *m_8C;
    char pad_90[0x80];
    unsigned long m_110;
};
struct XGameSideInstructions {
    unsigned char User43(EXFinalCompile *, XGameScriptMain *);
    void ClearHighLevelMoveState(XGameScriptMain *);
    long CheckEnemy(XTrigger *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct XItemHandler_Pushable {
    void PositionAtPathNode(unsigned long);
};
unsigned char XGameSideInstructions::User43(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    if (CheckEnemy((XTrigger *)a2->m_70)) {
        a2->m_110 = -1;
        ClearHighLevelMoveState(a2);
        v1 = (S_v1 *)a2->m_8C;
        v2 = m_8;
        v3 = v1->m_4->m_108;
    } else {
        v4 = a2->m_70->m_5C;
        if (v4 != 0x1F000002) {
            goto L5;
        }
        v1 = (S_v1 *)a2->m_8C;
        v2 = m_8;
        v3 = v1->m_4->m_AC;
    }
    ((void (*)(char *, long))v3)((char *)v1, v2);
    goto L7;
L5:;
    if (v4 == 0x1F00000D) {
        a2->m_8C->PositionAtPathNode(m_8);
    }
L7:;
    return a1->m_0;
}
