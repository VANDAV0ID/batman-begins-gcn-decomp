// @match DoUpdate__24XItemHandler_ScriptSmoke
// 0x8016D61C, 184 bytes: XItemHandler_ScriptSmoke::DoUpdate(void)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v4;
struct XItemHandler;
struct XItemHandler_ScriptSmoke;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct XItemHandler {
    void Vap(void);
};
struct XItemHandler_ScriptSmoke {
    long DoUpdate(void);
    unsigned long m_0;
    char pad_4[0x3F4];
    unsigned long m_3F8;
    float m_3FC;
};
long XItemHandler_ScriptSmoke::DoUpdate(void) {
    EXVector l8;
    S_v1 *v1;
    unsigned long v3;
    S_v4 *v4;
    v1 = (S_v1 *)m_0;
    l8 = *(EXVector *)((char *)v1 + 208);
    l8.m_4 += m_3FC;
    *(EXVector *)((char *)v1 + 208) = l8;
    v1->m_82 = 0;
    ((XItemHandler *)this)->Vap();
    v3 = m_3F8 + -1;
    m_3F8 = v3;
    if ((long)v3 < 0) {
        v4 = (S_v4 *)m_0;
        v4->m_C |= 16;
    }
    return 1;
}
