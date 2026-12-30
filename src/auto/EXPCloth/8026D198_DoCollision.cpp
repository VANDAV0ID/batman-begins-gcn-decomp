// @match DoCollision__8EXPClothP13EXItemPhysicsP17EXCScoop_FaceData
// 0x8026D198, 128 bytes: EXPCloth::DoCollision(EXItemPhysics *, EXCScoop_FaceData *)
struct EXCScoop_FaceData;
struct EXGeoComplexRefObject;
struct EXGeoEntity;
struct EXItemPhysics;
struct EXPCloth;
struct S_EXPCloth_0;
struct S_EXPCloth_0_144;
struct S_EXPCloth_0_144_1C;
struct S_v2;
struct EXGeoComplexRefObject {
    long GeoEntityHeader(void);
};
struct EXPCloth {
    void DoCollision(EXItemPhysics *, EXCScoop_FaceData *);
    void DoCollision(EXGeoEntity *, EXCScoop_FaceData *);
    S_EXPCloth_0 *m_0;
};
struct S_EXPCloth_0 {
    char pad_0[0x144];
    S_EXPCloth_0_144 *m_144;
};
struct S_EXPCloth_0_144 {
    char pad_0[0x1C];
    S_EXPCloth_0_144_1C *m_1C;
};
struct S_EXPCloth_0_144_1C {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
};
void EXPCloth::DoCollision(EXItemPhysics *a1, EXCScoop_FaceData *a2) {
    EXGeoComplexRefObject *v1;
    S_v2 *v2;
    EXGeoEntity *v3;
    if (m_0 == 0) {
        return;
    }
    v1 = (EXGeoComplexRefObject *)((char *)m_0->m_144 + 28);
    if (m_0->m_144->m_1C == 0) {
        return;
    }
    if (m_0->m_144->m_1C->m_20 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->GeoEntityHeader();
    v3 = 0;
    if (v2) {
        v3 = (EXGeoEntity *)v2->m_C;
    }
    if (v3 == 0) {
        return;
    }
    DoCollision(v3, a2);
}
