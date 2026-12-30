// @match DoEvent_RepeatUntilObjective__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80172920, 256 bytes: XItemHandler_BaseScript::DoEvent_RepeatUntilObjective(GEOSCRIPT_EVENT *)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct GEOSCRIPT_EVENT;
struct S_at1;
struct S_v5;
struct XItemHandler_BaseScript;
struct EXItemAnimator {
    float FrameRate60(void) const;
};
struct EXItemAnimator_Script_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual float ObjectTime(void);
};
struct EXItemAnimator_Script : EXItemAnimator_Script_base {
    float ObjectFrame(void) const;
};
struct GEOSCRIPT_EVENT {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xC];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
};
struct S_at1 {
    char pad_0[0x24];
    unsigned long m_24;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    char pad_8[0x4];
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
};
struct XItemHandler_BaseScript {
    long DoEvent_RepeatUntilObjective(GEOSCRIPT_EVENT *);
    long GetScriptAnimator(void);
    long GetFreeRepeat(float);
};
long XItemHandler_BaseScript::DoEvent_RepeatUntilObjective(GEOSCRIPT_EVENT *a1) {
    EXItemAnimator_Script *v1;
    long v2;
    long v3;
    char *v4;
    S_v5 *v5;
    float v6;
    float v7;
    v1 = (EXItemAnimator_Script *)GetScriptAnimator();
    v2 = GetFreeRepeat(v1->ObjectFrame());
    if (v2 == -2) {
        return 0;
    }
    v3 = v2 * 28;
    v4 = (char *)this + 1068;
    v5 = (S_v5 *)(v4 + v3);
    v5->m_C = 5;
    *(float *)(v4 + v3) = v1->ObjectTime();
    v6 = ((float (*)(char *))(*(S_at1 * *)((char *)v1 + 24))->m_24)((char *)v1);
    v7 = ((EXItemAnimator *)v1)->FrameRate60();
    v5->m_4 = v6 + (float)(double)(unsigned long)a1->m_6 / v7;
    v5->m_10 = a1->m_14;
    v5->m_14 = a1->m_18;
    v5->m_18 = (long)a1->m_1C;
    return 0;
    return 0;
}
