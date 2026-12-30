// @match DoEvent_GenerateShockwave__23XItemHandler_BaseScriptP33XGeoScriptEvent_GenerateShockwave
// 0x80170EAC, 172 bytes: XItemHandler_BaseScript::DoEvent_GenerateShockwave(XGeoScriptEvent_GenerateShockwave *)
struct S_ret_8016D988;
struct S_ret_8016D988_14C;
struct XGeoScriptEvent_GenerateShockwave;
struct XItemHandler;
struct XItemHandler_BaseScript;
struct S_ret_8016D988 {
    char pad_0[0x14C];
    S_ret_8016D988_14C *m_14C;
};
struct S_ret_8016D988_14C {
    char pad_0[0x3D4];
    unsigned long m_3D4;
};
struct XGeoScriptEvent_GenerateShockwave {
    char pad_0[0x14];
    float m_14;
    float m_18;
    float m_1C;
};
struct XItemHandler {
    S_ret_8016D988 *CreateShockwave(int, unsigned long, float, int, unsigned long, signed char);
};
struct XItemHandler_BaseScript {
    long DoEvent_GenerateShockwave(XGeoScriptEvent_GenerateShockwave *);
};
long XItemHandler_BaseScript::DoEvent_GenerateShockwave(XGeoScriptEvent_GenerateShockwave *a1) {
    long v1;
    long v2;
    float v3;
    long v4;
    long v5;
    v1 = 10;
    v2 = (long)a1->m_18;
    if (v2) {
        v1 = v2;
    }
    v3 = a1->m_1C;
    if (!((float)__builtin_fabs(v3) > 0.001f)) {
        v3 = 1.0f;
    }
    v4 = 3;
    v5 = (long)a1->m_14;
    if (v5) {
        v4 = v5;
    }
    ((XItemHandler *)this)->CreateShockwave(v1, 0x40030009, v3, v4, 0x4000041, 1)->m_14C->m_3D4 = 0x4003000B;
    return 0;
}
