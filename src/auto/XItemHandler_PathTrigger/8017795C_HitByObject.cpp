// @match HitByObject__24XItemHandler_PathTriggerP12XItemHandlerfScScSc
// 0x8017795C, 240 bytes: XItemHandler_PathTrigger::HitByObject(XItemHandler *, float, signed char, signed char, signed char)
struct EXVector;
struct S_l8;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct XItem;
struct XItemHandler;
struct XItemHandler_PathTrigger;
struct XReaction;
struct XReactionManager;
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
struct S_l8 {
    float m_0;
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
struct S_v5 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler {
    XItem *m_0;
};
struct XItemHandler_PathTrigger {
    void HitByObject(XItemHandler *, float, signed char, signed char, signed char);
    unsigned long m_0;
    char pad_4[0x1DC];
    unsigned long m_1E0;
};
struct XReaction {
    long SetTargetID(XItem *);
    char pad_0[0x9];
    unsigned char m_9;
    char pad_A[0x36];
    XItemHandler_PathTrigger *m_40;
    XItemHandler *m_44;
    unsigned long m_48;
    unsigned long m_4C;
    float m_50;
    char pad_54[0xC];
    float m_60;
};
struct XReactionManager {
    long RequestReaction(unsigned long, XItem *);
    long PostReaction(XReaction *);
    long m_0[4];
};
extern "C" XReactionManager gReactionManager;
void XItemHandler_PathTrigger::HitByObject(XItemHandler *a1, float a2, signed char a3, signed char a4, signed char a5) {
    unsigned long v1;
    XReaction *v2;
    S_v5 *v5;
    v1 = m_1E0;
    v2 = (XReaction *)gReactionManager.RequestReaction(0x60000001, a1->m_0);
    if (v2 == 0) {
        return;
    }
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    v2->SetTargetID(a1->m_0);
    v2->m_44 = a1;
    v2->m_9 = 5;
    v2->m_40 = this;
    v5 = (S_v5 *)m_0;
    *(EXVector *)((char *)v2 + 80) = *(EXVector *)((char *)v5 + 208);
    *(EXVector *)((char *)v2 + 96) = l8;
    v2->m_4C = v1;
    v2->m_48 = 0;
    gReactionManager.PostReaction(v2);
}
