// @match CreateColInfoForMapCollision__24XPhysicsHandlerInterfaceP17EXCScoop_FaceDataR8XColInfoR13EXItemPhysics
// 0x800A6ACC, 124 bytes: XPhysicsHandlerInterface::CreateColInfoForMapCollision(EXCScoop_FaceData *, XColInfo &, EXItemPhysics &)
struct EXCScoop_FaceData;
struct EXItemPhysics;
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct XColInfo;
struct XPhysicsHandlerInterface;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXCScoop_FaceData {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x10];
    float m_20;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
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
struct XColInfo {
    unsigned long m_0;
    char pad_4[0x4];
    float m_8;
    char pad_C[0x14];
    float m_20;
};
struct XPhysicsHandlerInterface {
    static void CreateColInfoForMapCollision(EXCScoop_FaceData *, XColInfo &, EXItemPhysics &);
};
void XPhysicsHandlerInterface::CreateColInfoForMapCollision(EXCScoop_FaceData *a1, XColInfo &a2, EXItemPhysics &a3) {
    a2.m_0 |= 4;
    if (a1 == 0) {
        return;
    }
    *(EXVector *)((char *)&a2 + 8) = *(EXVector *)a1;
    a2.m_0 |= 1;
    *(EXVector *)((char *)&a2 + 32) = *(EXVector *)((char *)a1 + 32);
    a2.m_0 |= 2;
}
