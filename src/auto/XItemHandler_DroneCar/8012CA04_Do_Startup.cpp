// @match Do_Startup__21XItemHandler_DroneCar
// 0x8012CA04, 132 bytes: XItemHandler_DroneCar::Do_Startup(void)
struct EXVector;
struct S_l8;
struct S_v1;
struct XItemHandler_DroneCar;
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
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_DroneCar {
    void Do_Startup(void);
    void InitialisePatrol(void);
    char pad_0[0x550];
    unsigned long m_550;
    unsigned long m_554;
    char pad_558[0x4];
    unsigned long m_55C;
    char pad_560[0x50];
    float m_5B0;
    char pad_5B4[0xC];
    unsigned long m_5C0;
    unsigned long m_5C4;
    unsigned long m_5C8;
};
void XItemHandler_DroneCar::Do_Startup(void) {
    long v2;
    unsigned long v3;
    v2 = 1;
    m_5C0 = 0;
    m_5C4 = 0;
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    m_5C8 = 0;
    *(EXVector *)((char *)this + 1456) = l8;
    v3 = m_550;
    if (v2 == v3) {
        return;
    }
    m_554 = v3;
    m_550 = v2;
    m_55C = 0;
    InitialisePatrol();
}
