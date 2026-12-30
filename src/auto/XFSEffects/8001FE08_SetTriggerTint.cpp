// @match SetTriggerTint__10XFSEffectsP23XGeoScriptEvent_SetTint
// 0x8001FE08, 240 bytes: XFSEffects::SetTriggerTint(XGeoScriptEvent_SetTint *)
struct S_v4;
struct S_v5;
struct XFSEffects;
struct XGeoScriptEvent_SetTint;
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct XFSEffects {
    void SetTriggerTint(XGeoScriptEvent_SetTint *);
    char pad_0[0xFE];
    unsigned char m_FE;
    char pad_FF[0x1];
    float m_100;
    float m_104;
    float m_108;
    float m_10C;
    float m_110;
    float m_114;
    float m_118;
    char pad_11C[0x14];
    float m_130;
    float m_134;
};
struct XGeoScriptEvent_SetTint {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0x8];
    unsigned char m_10;
    char pad_11[0x3];
    float m_14;
    float m_18;
    float m_1C;
    unsigned long m_20;
};
void XFSEffects::SetTriggerTint(XGeoScriptEvent_SetTint *a1) {
    unsigned char v1;
    unsigned long v2;
    float v3;
    S_v4 *v4;
    S_v5 *v5;
    float v6;
    float v7;
    unsigned short v8;
    float v9;
    long v10;
    float v11;
    float v12;
    v1 = a1->m_10;
    v2 = 0;
    if (v1 > 3) {
        v2 = a1->m_20;
    }
    if ((v2 & 1)) {
        v3 = m_100;
        v4 = (S_v4 *)((char *)this + 256);
        v5 = (S_v5 *)((char *)this + 280);
        m_118 = v3;
        v6 = v4->m_4;
        v5->m_4 = v6;
        v5->m_8 = v4->m_8;
        m_10C = a1->m_14;
        m_110 = a1->m_18;
        v7 = a1->m_1C;
        m_130 = 0.0f;
        m_114 = v7;
        v8 = a1->m_6;
        m_FE = 1;
        m_134 = (float)(double)(unsigned long)v8 / 3e+01f;
        return;
    }
    v9 = a1->m_14;
    v10 = 0;
    m_100 = v9;
    v11 = a1->m_18;
    m_104 = v11;
    v12 = a1->m_1C;
    m_108 = v12;
    if ((v9 != 1.0f || v11 != 1.0f) || v12 != 1.0f) {
        v10 = 1;
    }
    m_FE = v10;
}
