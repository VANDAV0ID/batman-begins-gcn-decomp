// @match DoEvent_RepeatUntilHit__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80172814, 268 bytes: XItemHandler_BaseScript::DoEvent_RepeatUntilHit(GEOSCRIPT_EVENT *)
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct GEOSCRIPT_EVENT;
struct S_XItemHandler_BaseScript_0;
struct S_at1;
struct S_v1;
struct S_v6;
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
};
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_at1 {
    char pad_0[0x24];
    unsigned long m_24;
};
struct S_v1 {
    char pad_0[0x68];
    unsigned long m_68;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    char pad_8[0x4];
    unsigned long m_C;
    char pad_10[0x8];
    unsigned long m_18;
};
struct XItemHandler_BaseScript {
    long DoEvent_RepeatUntilHit(GEOSCRIPT_EVENT *);
    long GetScriptAnimator(void);
    long GetFreeRepeat(float);
    S_XItemHandler_BaseScript_0 *m_0;
};
long XItemHandler_BaseScript::DoEvent_RepeatUntilHit(GEOSCRIPT_EVENT *a1) {
    S_v1 *v1;
    EXItemAnimator_Script *v2;
    long v3;
    long v4;
    char *v5;
    S_v6 *v6;
    float v7;
    float v8;
    if ((a1->m_14 & 12)) {
        v1 = (S_v1 *)m_0->m_154;
        if (v1) {
            v1->m_68 |= 512;
        }
    }
    v2 = (EXItemAnimator_Script *)GetScriptAnimator();
    v3 = GetFreeRepeat(v2->ObjectFrame());
    if (v3 == -2) {
        return 0;
    }
    v4 = v3 * 28;
    v5 = (char *)this + 1068;
    v6 = (S_v6 *)(v5 + v4);
    v6->m_C = 4;
    *(float *)(v5 + v4) = v2->ObjectTime();
    v7 = ((float (*)(char *))(*(S_at1 * *)((char *)v2 + 24))->m_24)((char *)v2);
    v8 = ((EXItemAnimator *)v2)->FrameRate60();
    v6->m_4 = v7 + (float)(double)(unsigned long)a1->m_6 / v8;
    v6->m_18 = a1->m_14;
    return 0;
    return 0;
}
