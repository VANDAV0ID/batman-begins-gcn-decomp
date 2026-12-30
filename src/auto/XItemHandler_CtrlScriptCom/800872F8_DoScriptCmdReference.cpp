// @match DoScriptCmdReference__26XItemHandler_CtrlScriptComP16GEOSCRIPT_REFCMDP14EXItemAnimator
// 0x800872F8, 88 bytes: XItemHandler_CtrlScriptCom::DoScriptCmdReference(GEOSCRIPT_REFCMD *, EXItemAnimator *)
struct EXItemAnimator;
struct GEOSCRIPT_REFCMD;
struct S_v1;
struct XItemHandler_CtrlScriptCom;
struct EXItemAnimator {
    char pad_0[0x110];
    unsigned long m_110;
};
struct GEOSCRIPT_REFCMD {
    char pad_0[0xA];
    unsigned char m_A;
    char pad_B[0x1];
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct XItemHandler_CtrlScriptCom {
    long DoScriptCmdReference(GEOSCRIPT_REFCMD *, EXItemAnimator *);
};
long XItemHandler_CtrlScriptCom::DoScriptCmdReference(GEOSCRIPT_REFCMD *a1, EXItemAnimator *a2) {
    S_v1 *v1;
    if (a1->m_C == 0x15000019) {
        v1 = (S_v1 *)*(unsigned long *)(a2->m_110 + (a1->m_A << 5) + 8);
        if (v1 == 0) {
            goto L5;
        }
        if ((v1->m_C & 1)) {
            return 2;
        }
        return 1;
    }
    return 2;
L5:;
    return 2;
}
