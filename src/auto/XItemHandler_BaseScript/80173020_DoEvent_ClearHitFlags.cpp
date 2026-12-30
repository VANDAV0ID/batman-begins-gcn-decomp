// @match DoEvent_ClearHitFlags__23XItemHandler_BaseScriptP29XGeoScriptEvent_ClearHitFlags
// 0x80173020, 408 bytes: XItemHandler_BaseScript::DoEvent_ClearHitFlags(XGeoScriptEvent_ClearHitFlags *)
struct XGeoScriptEvent_ClearHitFlags;
struct XItemHandler_BaseScript;
struct XGeoScriptEvent_ClearHitFlags {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_ClearHitFlags(XGeoScriptEvent_ClearHitFlags *);
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
long XItemHandler_BaseScript::DoEvent_ClearHitFlags(XGeoScriptEvent_ClearHitFlags *a1) {
    long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    long v7;
    long v8;
    long v9;
    long v10;
    v1 = 1;
    if ((a1->m_14 & 64) == 0) {
        v1 = 0;
    }
    if (v1) {
        m_3D0 &= 0xFFBFFFFF;
    }
    v2 = 1;
    if ((a1->m_14 & 4) == 0) {
        v2 = 0;
    }
    if (v2) {
        m_3D0 &= 0xFFFBFFFF;
    }
    v3 = 1;
    if ((a1->m_14 & 8) == 0) {
        v3 = 0;
    }
    if (v3) {
        m_3D0 &= 0xFFF7FFFF;
    }
    v4 = 1;
    if ((a1->m_14 & 16) == 0) {
        v4 = 0;
    }
    if (v4) {
        m_3D0 &= 0xFFEFFFFF;
    }
    v5 = 1;
    if ((a1->m_14 & 32) == 0) {
        v5 = 0;
    }
    if (v5) {
        m_3D0 &= 0xFFDFFFFF;
    }
    v6 = 1;
    if ((a1->m_14 & 1) == 0) {
        v6 = 0;
    }
    if (v6) {
        m_3D0 &= 0xFFFEFFFF;
    }
    v7 = 1;
    if ((a1->m_14 & 2) == 0) {
        v7 = 0;
    }
    if (v7) {
        m_3D0 &= 0xFFFDFFFF;
    }
    v8 = 1;
    if ((a1->m_14 & 128) == 0) {
        v8 = 0;
    }
    if (v8) {
        m_3D0 &= 0xFF7FFFFF;
    }
    v9 = 1;
    if ((a1->m_14 & 256) == 0) {
        v9 = 0;
    }
    if (v9) {
        m_3D0 &= 0xFEFFFFFF;
    }
    v10 = 1;
    if ((a1->m_14 & 1024) == 0) {
        v10 = 0;
    }
    if (v10) {
        m_3D0 &= 0xFDFFFFFF;
    }
    return 0;
}
