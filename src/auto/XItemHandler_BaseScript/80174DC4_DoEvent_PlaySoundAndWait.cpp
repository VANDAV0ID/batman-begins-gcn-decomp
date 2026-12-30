// @match DoEvent_PlaySoundAndWait__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80174DC4, 160 bytes: XItemHandler_BaseScript::DoEvent_PlaySoundAndWait(GEOSCRIPT_EVENT *)
struct EXSoundTag;
struct GEOSCRIPT_EVENT;
struct S_v1;
struct S_v4;
struct XItemHandler;
struct XItemHandler_BaseScript;
struct EXSoundTag {
    long IsPlaying(unsigned long) const;
};
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v4 {
    char pad_0[0x14C];
    XItemHandler *m_14C;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_BaseScript {
    long DoEvent_PlaySoundAndWait(GEOSCRIPT_EVENT *);
    unsigned long m_0;
    char pad_4[0x3E8];
    unsigned long m_3EC;
};
long XItemHandler_BaseScript::DoEvent_PlaySoundAndWait(GEOSCRIPT_EVENT *a1) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    S_v4 *v4;
    if ((m_3EC & 16)) {
        v1 = (S_v1 *)m_0;
        if (v1 == 0 || ((EXSoundTag *)(v1->m_14C + 984))->IsPlaying(a1->m_14) == 0) {
            v2 = 0;
            v3 = m_3EC & -17;
            goto L8;
        }
        return 1;
    }
    v4 = (S_v4 *)m_0;
    if (v4) {
        v4->m_14C->StartSound(a1->m_14, -1, 0);
    }
    v2 = 1;
    v3 = m_3EC | 16;
L8:;
    m_3EC = v3;
    return v2;
}
