// @match DoUpdate_ScriptCmdEventCall__21EXItemAnimator_ScriptP13GEOSCRIPT_CMDi
// 0x80223D70, 260 bytes: EXItemAnimator_Script::DoUpdate_ScriptCmdEventCall(GEOSCRIPT_CMD *, int)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct GEOSCRIPT_CMD;
struct S_v1;
struct EXItemAnimator {
    long GetOwnerHandler(void) const;
};
struct EXItemAnimator_Script {
    long DoUpdate_ScriptCmdEventCall(GEOSCRIPT_CMD *, int);
    void SetScriptOffset(unsigned long);
    char pad_0[0x104];
    float m_104;
    char pad_108[0x10];
    unsigned long m_118;
    unsigned long m_11C;
};
struct GEOSCRIPT_CMD {
    char pad_0[0x4];
    short m_4;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual long vf_01C(char *, char *);
};
struct S_v1 : S_v1_base {
};
long EXItemAnimator_Script::DoUpdate_ScriptCmdEventCall(GEOSCRIPT_CMD *a1, int a2) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    v1 = (S_v1 *)((EXItemAnimator *)this)->GetOwnerHandler();
    if (v1) {
        v3 = m_118;
        v2 = 0;
        if (a2 == 0) {
            v2 = v1->vf_01C((char *)a1, (char *)this);
        }
        if (v2 != 2) {
            if ((unsigned long)v2 <= 2) {
                if (v2 == 1) {
                    goto L10;
                }
                goto L14;
            }
            if (v2 == 3) {
                goto L12;
            }
            if (v2 == 4) {
                goto L13;
            }
            goto L14;
L10:;
            return 1;
        }
        SetScriptOffset(0);
        return -1;
L12:;
        m_11C = v2;
        goto L14;
L13:;
        m_104 = (float)(double)a1->m_4;
        m_11C = 0;
L14:;
        if (v3 != m_118) {
            return -1;
        }
    }
    return 0;
}
