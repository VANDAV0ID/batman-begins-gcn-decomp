// @match DoEvent_SetTextureAnimPause__23XItemHandler_BaseScriptP35XGeoScriptEvent_SetTextureAnimPause
// 0x80174C4C, 156 bytes: XItemHandler_BaseScript::DoEvent_SetTextureAnimPause(XGeoScriptEvent_SetTextureAnimPause *)
struct EXBaseTexture;
struct EXGeoFile;
struct EXGeoHeader;
struct EXHashCodeFile;
struct S_v1;
struct XGeoScriptEvent_SetTextureAnimPause;
struct XItemHandler_BaseScript;
struct EXBaseTexture {
    void PauseAnimation(void);
    void ResumeAnimation(void);
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XGeoScriptEvent_SetTextureAnimPause {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetTextureAnimPause(XGeoScriptEvent_SetTextureAnimPause *);
};
long XItemHandler_BaseScript::DoEvent_SetTextureAnimPause(XGeoScriptEvent_SetTextureAnimPause *a1) {
    S_v1 *v1;
    EXGeoHeader *v2;
    EXBaseTexture *v3;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1->m_14);
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
        if (v2) {
            v3 = (EXBaseTexture *)v2->Texture(a1->m_18);
            if (v3) {
                if (a1->m_1C != 0.0f) {
                    v3->PauseAnimation();
                    goto L9;
                }
                v3->ResumeAnimation();
                goto L9;
            }
            EXHashCodeFile::Debug_HashCodeName(a1->m_18);
            goto L9;
        }
        EXHashCodeFile::Debug_HashCodeName(a1->m_14);
    } else {
        EXHashCodeFile::Debug_HashCodeName(a1->m_14);
    }
L9:;
    return 0;
}
