// @match SpawnInvestigationReaction__19XDCmd_SpawnReactionP26XReactionInvestigationInfo
// 0x800AA5C0, 240 bytes: XDCmd_SpawnReaction::SpawnInvestigationReaction(XReactionInvestigationInfo *)
struct EXVector;
struct S_XDCmd_SpawnReaction_0;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XDCmd_SpawnReaction;
struct XItem;
struct XReaction;
struct XReactionInvestigationInfo;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XDCmd_SpawnReaction_0 {
    XItem *m_0;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
};
struct S_v1 {
    char pad_0[0x9];
    unsigned char m_9;
    short m_A;
    char pad_C[0x10];
    float m_1C;
    float m_20;
    char pad_24[0x1C];
    unsigned long m_40;
    unsigned long m_44;
    char pad_48[0x8];
    float m_50;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XDCmd_SpawnReaction {
    void SpawnInvestigationReaction(XReactionInvestigationInfo *);
    S_XDCmd_SpawnReaction_0 *m_0;
};
struct XItem {
    long RequestReaction(unsigned long);
    long PostReaction(XReaction *);
    char pad_0[0xD0];
    float m_D0;
};
struct XReactionInvestigationInfo {
    char pad_0[0x8];
    unsigned char m_8;
    char pad_9[0x1];
    unsigned short m_A;
    float m_C;
};
void XDCmd_SpawnReaction::SpawnInvestigationReaction(XReactionInvestigationInfo *a1) {
    S_v1 *v1;
    S_v4 *v4;
    v1 = (S_v1 *)m_0->m_0->RequestReaction(0x60090001);
    v4 = (S_v4 *)((char *)m_0->m_0 + 208);
    EXVector l8(m_0->m_0->m_D0, v4->m_4, v4->m_8, v4->m_C);
    v1->m_9 = a1->m_8;
    v1->m_A = a1->m_A;
    v1->m_1C = a1->m_C;
    *(EXVector *)((char *)v1 + 32) = l8;
    v1->m_40 = 0;
    v1->m_44 = 1;
    *(EXVector *)((char *)v1 + 80) = l8;
    m_0->m_0->PostReaction((XReaction *)v1);
}
