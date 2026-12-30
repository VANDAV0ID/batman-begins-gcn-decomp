// @match DoEvent_SetTextureScrollSpeed__23XItemHandler_BaseScriptP37XGeoScriptEvent_SetTextureScrollSpeed
// 0x80174CE8, 152 bytes: XItemHandler_BaseScript::DoEvent_SetTextureScrollSpeed(XGeoScriptEvent_SetTextureScrollSpeed *)
struct EXBaseTexture;
struct EXGeoFile;
struct EXGeoHeader;
struct EXHashCodeFile;
struct S_v1;
struct XGeoScriptEvent_SetTextureScrollSpeed;
struct XItemHandler_BaseScript;
struct ex;
struct EXBaseTexture {
    long SetScrollRate(float, float);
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
struct XGeoScriptEvent_SetTextureScrollSpeed {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
    float m_20;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetTextureScrollSpeed(XGeoScriptEvent_SetTextureScrollSpeed *);
};
struct ex {
    long fd(float);
};
long XItemHandler_BaseScript::DoEvent_SetTextureScrollSpeed(XGeoScriptEvent_SetTextureScrollSpeed *a1) {
    S_v1 *v1;
    EXGeoHeader *v2;
    EXBaseTexture *v3;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1->m_14);
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
        if (v2) {
            v3 = (EXBaseTexture *)v2->Texture(a1->m_18);
            if (v3) {
                ((ex *)((ex *)v3->SetScrollRate(a1->m_1C, a1->m_20))->fd(a1->m_1C))->fd(a1->m_20);
                goto L7;
            }
            EXHashCodeFile::Debug_HashCodeName(a1->m_18);
            goto L7;
        }
        EXHashCodeFile::Debug_HashCodeName(a1->m_14);
    } else {
        EXHashCodeFile::Debug_HashCodeName(a1->m_14);
    }
L7:;
    return 0;
}
