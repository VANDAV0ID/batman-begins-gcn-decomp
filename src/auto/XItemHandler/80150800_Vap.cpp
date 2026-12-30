// @match Vap__12XItemHandler
// 0x80150800, 164 bytes: XItemHandler::Vap(void)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xE0];
    float m_E0;
};
struct S_v2 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x5D];
    float m_E0;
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
struct XItemHandler {
    void Vap(void);
    unsigned long m_0;
};
extern "C" unsigned long gpCameraItem;
void XItemHandler::Vap(void) {
    EXVector l8;
    EXVector l24;
    EXVector l40;
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    float v5;
    v1 = (S_v1 *)gpCameraItem;
    v2 = (S_v2 *)m_0;
    v3 = (S_v3 *)((char *)v1 + 224);
    l8 = *(EXVector *)((char *)v1 + 224);
    v5 = -v1->m_E0;
    l8.m_0 = v5;
    l8.m_4 = v3->m_4 - 3.1415927f;
    l24 = l8;
    l40 = l24;
    *(EXVector *)((char *)v2 + 224) = l40;
    v2->m_82 = 0;
}
