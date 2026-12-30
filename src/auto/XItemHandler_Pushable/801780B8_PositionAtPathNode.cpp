// @match PositionAtPathNode__21XItemHandler_PushableUl
// 0x801780B8, 140 bytes: XItemHandler_Pushable::PositionAtPathNode(unsigned long)
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v6;
struct S_v7;
struct S_v8;
struct XItemHandler_Pushable;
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
struct S_v1 {
    char pad_0[0x48];
    unsigned long m_48;
    unsigned long m_4C;
};
struct S_v6 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct XItemHandler_Pushable {
    void PositionAtPathNode(unsigned long);
    unsigned long m_0;
    char pad_4[0x560];
    unsigned long m_564;
};
void XItemHandler_Pushable::PositionAtPathNode(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    char *v3;
    long v4;
    long v5;
    S_v6 *v6;
    S_v8 *v8;
    v1 = (S_v1 *)m_564;
    if ((long)a1 > (long)(v1->m_48 + -1)) {
        return;
    }
    v2 = v1->m_4C;
    v3 = (char *)v1 + 76;
    v4 = 0;
    if (v2) {
        v4 = (long)(v3 + v2);
    }
    v5 = a1 * 40;
    v6 = (S_v6 *)m_0;
    v8 = (S_v8 *)(v4 + v5);
    *(EXVector *)((char *)v6 + 208) = EXVector(*(float *)(v4 + v5), v8->m_4, v8->m_8, 0.0f);
    v6->m_82 = 0;
}
