// @match DoUpdate_ScriptCmdObject__21EXItemAnimator_ScriptP13GEOSCRIPT_CMD
// 0x80223E74, 88 bytes: EXItemAnimator_Script::DoUpdate_ScriptCmdObject(GEOSCRIPT_CMD *)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct GEOSCRIPT_CMD;
struct S_v1;
struct EXItemAnimator {
    long GetOwnerHandler(void) const;
};
struct EXItemAnimator_Script {
    long DoUpdate_ScriptCmdObject(GEOSCRIPT_CMD *);
};
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long vf_020(char *, char *);
};
struct S_v1 : S_v1_base {
};
long EXItemAnimator_Script::DoUpdate_ScriptCmdObject(GEOSCRIPT_CMD *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((EXItemAnimator *)this)->GetOwnerHandler();
    if (v1 == 0) {
        return 0;
    }
    return v1->vf_020((char *)a1, (char *)this);
}
