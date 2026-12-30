// @match DoEvent_GenerateQuestItem__23XItemHandler_BaseScriptP33XGeoScriptEvent_GenerateQuestItem
// 0x80171FC8, 76 bytes: XItemHandler_BaseScript::DoEvent_GenerateQuestItem(XGeoScriptEvent_GenerateQuestItem *)
struct EXVector;
struct XGeoScriptEvent_GenerateQuestItem;
struct XItem;
struct XItemHandler_BaseScript;
struct XItemHandler_Pickup;
struct XTrigger;
struct XGeoScriptEvent_GenerateQuestItem {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler_BaseScript {
    long DoEvent_GenerateQuestItem(XGeoScriptEvent_GenerateQuestItem *);
    XItem *m_0;
};
struct XItemHandler_Pickup {
    void GetSpawnPoint(XItem *);
    static void CreateStaticPickupItem(unsigned long, EXVector &, XTrigger *);
    long m_0[4];
};
long XItemHandler_BaseScript::DoEvent_GenerateQuestItem(XGeoScriptEvent_GenerateQuestItem *a1) {
    XItemHandler_Pickup l8;
    l8.GetSpawnPoint(m_0);
    XItemHandler_Pickup::CreateStaticPickupItem(a1->m_14, *(EXVector *)&l8, 0);
    return 0;
}
