// @match DoEvent_SetPathNode__23XItemHandler_BaseScriptP27XGeoScriptEvent_SetPathNode
// 0x80173774, 124 bytes: XItemHandler_BaseScript::DoEvent_SetPathNode(XGeoScriptEvent_SetPathNode *)
struct XGeoScriptEvent_SetPathNode;
struct XItemEnv;
struct XItemHandler_BaseScript;
struct XGeoScriptEvent_SetPathNode {
    char pad_0[0x14];
    float m_14;
    unsigned long m_18;
    float m_1C;
};
struct XItemEnv {
    void DisablePathNode(unsigned long, unsigned long, signed char);
    long m_0[4];
};
struct XItemHandler_BaseScript {
    long DoEvent_SetPathNode(XGeoScriptEvent_SetPathNode *);
    unsigned long m_0;
};
extern "C" XItemEnv gTheItemEnv;
long XItemHandler_BaseScript::DoEvent_SetPathNode(XGeoScriptEvent_SetPathNode *a1) {
    if (m_0 != 0 && a1->m_18 == 0xB000003) {
        gTheItemEnv.DisablePathNode(0xB000003, (long)a1->m_1C, (signed char)(long)a1->m_14);
    }
    return 0;
}
