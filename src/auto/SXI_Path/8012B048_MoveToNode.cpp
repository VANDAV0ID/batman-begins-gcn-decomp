// @match MoveToNode__8SXI_Pathi
// 0x8012B048, 152 bytes: SXI_Path::MoveToNode(int)
struct EXVector;
struct SXI_Path;
struct S_at1;
struct S_v1;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct SXI_Path_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual EXVector vf_00C(long);
};
struct SXI_Path : SXI_Path_base {
    void MoveToNode(int);
    float m_8;
    char pad_C[0x1C];
    float m_28;
    char pad_2C[0x8];
    unsigned long m_34;
    char pad_38[0x2];
    unsigned char m_3A;
};
struct S_at1 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void SXI_Path::MoveToNode(int a1) {
    m_3A = 0;
    m_34 = a1;
    EXVector l8 = vf_00C(a1);
    *(EXVector *)((char *)this + 8) = l8;
    m_28 = ((float (*)(char *, long))(*(S_at1 * *)((char *)this + 4))->m_10)((char *)this, a1);
}
