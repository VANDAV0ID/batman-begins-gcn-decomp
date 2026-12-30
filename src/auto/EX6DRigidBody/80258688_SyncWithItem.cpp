// @match SyncWithItem__13EX6DRigidBody
// 0x80258688, 204 bytes: EX6DRigidBody::SyncWithItem(void)
struct EX6DRigidBody;
struct EXMaths;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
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
struct EXMaths {
    struct quat_xyzw;
    struct vec_xyzw;
    struct quat_xyzw {
        void SetRotation(EXMaths::vec_xyzw &, unsigned char);
        long m_0[4];
    };
    struct vec_xyzw;
};
struct EX6DRigidBody {
    void SyncWithItem(void);
    unsigned long m_0;
    char pad_4[0x5C];
    float m_60;
    char pad_64[0x1C];
    float m_80;
    char pad_84[0x11C];
    float m_1A0;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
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
struct S_v4 {
    char pad_0[0x84];
    unsigned char m_84;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EX6DRigidBody::SyncWithItem(void) {
    S_v1 *v1;
    S_v4 *v4;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    *(EXVector *)((char *)this + 96) = *(EXVector *)((char *)v1 + 208);
    v4 = (S_v4 *)m_0;
    ((EXMaths::quat_xyzw *)((char *)this + 384))->SetRotation(*(EXMaths::vec_xyzw *)((char *)v4 + 224), v4->m_84);
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 416)).Set(l8.m_0, 0.0f, 0.0f, 0.0f);
    l8.Set(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)this + 128)).Set(l8.m_0, 0.0f, 0.0f, 0.0f);
}
