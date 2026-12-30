// @match AddPath__23XItemHandler_ChasingCarUlUs
// 0x80133168, 244 bytes: XItemHandler_ChasingCar::AddPath(unsigned long, unsigned short)
struct EXItem;
struct EXVector;
struct SXI_Path;
struct S_l8;
struct S_v3;
struct S_v4;
struct XItemHandler_ChasingCar;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct SXI_Path_base {
    char pad_0[0x4];
    virtual ~SXI_Path_base(void);
};
struct SXI_Path : SXI_Path_base {
    SXI_Path(void);
    long Init(unsigned long, short, signed char);
    void AimForNearestNode(EXVector, EXItem *);
    char pad_8[0x38];
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
};
struct S_v3 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_ChasingCar {
    SXI_Path *AddPath(unsigned long, unsigned short);
    unsigned long m_0;
    char pad_4[0x544];
    SXI_Path *m_548;
};
SXI_Path *XItemHandler_ChasingCar::AddPath(unsigned long a1, unsigned short a2) {
    SXI_Path *v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    SXI_Path *v5;
    if (a1 == 0xB000000) {
        return 0;
    }
    if (m_0 != 0 && m_548 == 0) {
        v1 = new SXI_Path;
        m_548 = v1;
        if (v1) {
            v2 = v1->Init(a1, (short)a2, 1);
            if (v2) {
                v3 = (S_v3 *)m_0;
                v4 = (S_v4 *)((char *)v3 + 208);
                m_548->AimForNearestNode(EXVector(v3->m_D0, v4->m_4, v4->m_8, v4->m_C), (EXItem *)v3);
            } else {
                v5 = m_548;
                delete v5;
                m_548 = (SXI_Path *)v2;
            }
        }
    }
    return m_548;
}
