// @match AnimScript_CmdCreate__21EXItemCtrl_AnimScriptP21EXItemAnimator_ScriptP14EXScriptThreadP11EXGeoScriptP16GEOSCRIPT_REFCMD
// 0x8022B500, 236 bytes: EXItemCtrl_AnimScript::AnimScript_CmdCreate(EXItemAnimator_Script *, EXScriptThread *, EXGeoScript *, GEOSCRIPT_REFCMD *)
struct EXGeoScript;
struct EXItemAnimator_Anim;
struct EXItemAnimator_Script;
struct EXItemCtrl_AnimScript;
struct EXScriptThread;
struct GEOSCRIPT_REFCMD;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v5;
struct EXItemAnimator_Anim {
    static char classEXItemAnimator_Anim[];
    long GetAnimBoneSection(unsigned long, unsigned long);
};
struct EXItemAnimator_Script {
    long CreateThreadAnimator(EXGeoScript *, EXScriptThread *, GEOSCRIPT_REFCMD *);
    char pad_0[0x8];
    unsigned long m_8;
};
struct EXItemCtrl_AnimScript {
    static long AnimScript_CmdCreate(EXItemAnimator_Script *, EXScriptThread *, EXGeoScript *, GEOSCRIPT_REFCMD *);
};
struct EXScriptThread {
    char pad_0[0xF];
    unsigned char m_F;
};
struct GEOSCRIPT_REFCMD {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x80];
    unsigned char m_80;
    char pad_81[0x7];
    unsigned long m_88;
};
struct S_v3_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct KindOfIsKindC { KindOfIsKindC *m_0; };
template <class T> inline long IsKindC(T *o, char *cls) { KindOfIsKindC *p = (KindOfIsKindC *)o->vf_00C(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long EXItemCtrl_AnimScript::AnimScript_CmdCreate(EXItemAnimator_Script *a1, EXScriptThread *a2, EXGeoScript *a3, GEOSCRIPT_REFCMD *a4) {
    S_v1 *v1;
    S_v3 *v3;
    S_v5 *v5;
    v1 = (S_v1 *)a1->CreateThreadAnimator(a3, a2, a4);
    if (v1 == 0) {
        return 0;
    }
    if ((a4->m_C & 0x7F000000) == 0xE000000 && a2->m_F == 255) {
        v3 = (S_v3 *)a1->m_8;
        if (v3 != 0 && IsKindC(v3, (char *)EXItemAnimator_Anim::classEXItemAnimator_Anim) != 0) {
            v5 = (S_v5 *)((EXItemAnimator_Anim *)v3)->GetAnimBoneSection(a4->m_C, 0);
            if (v5) {
                v1->m_88 = v5->m_C;
                v1->m_80 |= 9;
            }
        }
    }
    return 1;
}
