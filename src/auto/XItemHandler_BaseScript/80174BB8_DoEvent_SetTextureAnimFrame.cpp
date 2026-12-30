// @match DoEvent_SetTextureAnimFrame__23XItemHandler_BaseScriptP35XGeoScriptEvent_SetTextureAnimFrame
// 0x80174BB8, 148 bytes: XItemHandler_BaseScript::DoEvent_SetTextureAnimFrame(XGeoScriptEvent_SetTextureAnimFrame *)
struct EXBaseTexture;
struct EXGeoFile;
struct EXGeoHeader;
struct EXHashCodeFile;
struct S_v1;
struct XGeoScriptEvent_SetTextureAnimFrame;
struct XItemHandler_BaseScript;
struct EXBaseTexture {
    void RestartAnimation(unsigned char);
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
struct XGeoScriptEvent_SetTextureAnimFrame {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
};
struct XItemHandler_BaseScript {
    long DoEvent_SetTextureAnimFrame(XGeoScriptEvent_SetTextureAnimFrame *);
};
long XItemHandler_BaseScript::DoEvent_SetTextureAnimFrame(XGeoScriptEvent_SetTextureAnimFrame *a1) {
    S_v1 *v1;
    EXGeoHeader *v2;
    EXBaseTexture *v3;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1->m_14);
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
        if (v2) {
            v3 = (EXBaseTexture *)v2->Texture(a1->m_18);
            if (v3) {
                v3->RestartAnimation((unsigned char)(long)a1->m_1C);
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
