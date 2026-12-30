// @match InitialisePatrol__21XItemHandler_DroneCar
// 0x8012CA88, 96 bytes: XItemHandler_DroneCar::InitialisePatrol(void)
struct EXItem;
struct EXVector;
struct SXI_Path;
struct S_l8;
struct S_v2;
struct S_v3;
struct XItemHandler_DroneCar;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct SXI_Path {
    void MoveToNearestNode(EXVector, EXItem *);
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_DroneCar {
    void InitialisePatrol(void);
    unsigned long m_0;
    char pad_4[0x544];
    unsigned long m_548;
};
void XItemHandler_DroneCar::InitialisePatrol(void) {
    SXI_Path *v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = (SXI_Path *)m_548;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)m_0;
    v3 = (S_v3 *)((char *)v2 + 208);
    v1->MoveToNearestNode(EXVector(v2->m_D0, v3->m_4, v3->m_8, v3->m_C), (EXItem *)v2);
}
