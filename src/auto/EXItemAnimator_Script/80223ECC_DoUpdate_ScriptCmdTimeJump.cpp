// @match DoUpdate_ScriptCmdTimeJump__21EXItemAnimator_ScriptP13GEOSCRIPT_CMDP11EXGeoScript
// 0x80223ECC, 248 bytes: EXItemAnimator_Script::DoUpdate_ScriptCmdTimeJump(GEOSCRIPT_CMD *, EXGeoScript *)
struct EXGeoScript;
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct GEOSCRIPT_CMD;
struct S_v1;
struct EXItemAnimator {
    long GetOwnerHandler(void) const;
};
struct EXItemAnimator_Script {
    long DoUpdate_ScriptCmdTimeJump(GEOSCRIPT_CMD *, EXGeoScript *);
    void SetScriptOffset(unsigned long);
    void SetScriptFrame(float);
    char pad_0[0x114];
    unsigned long m_114;
};
struct GEOSCRIPT_CMD {
    char pad_0[0xC];
    unsigned char m_C;
    unsigned char m_D;
    char pad_E[0x2];
    unsigned long m_10;
    unsigned long m_14;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual long vf_024(char *, char *);
};
struct S_v1 : S_v1_base {
};
long EXItemAnimator_Script::DoUpdate_ScriptCmdTimeJump(GEOSCRIPT_CMD *a1, EXGeoScript *a2) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    if (a1->m_C == 3) {
        v1 = (S_v1 *)((EXItemAnimator *)this)->GetOwnerHandler();
        if (v1) {
            v2 = v1->vf_024((char *)a1, (char *)this);
            switch ((unsigned long)v2) {
            case 0:
                return 0;
            case 1:
                return 1;
            case 2:
                SetScriptOffset(0);
                goto L13;
            default:
                break;
            }
        }
    }
    v3 = m_114;
    v4 = a1->m_D << 2;
    v5 = *(unsigned long *)(v3 + v4);
    if ((long)v5 <= 0) {
        goto L11;
    }
    v6 = v5 + -1;
    *(unsigned long *)(v3 + v4) = v6;
    if (v6) {
        goto L12;
    }
    return 0;
L11:;
    *(unsigned long *)(v3 + v4) = a1->m_10;
L12:;
    SetScriptFrame((float)(double)(unsigned long)a1->m_14);
L13:;
    return -1;
}
