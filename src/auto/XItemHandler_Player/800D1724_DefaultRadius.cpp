// @match DefaultRadius__19XItemHandler_Player
// 0x800D1724, 200 bytes: XItemHandler_Player::DefaultRadius(void)
struct EXVector;
struct S_XItemHandler_Player_A8C;
struct S_XItemHandler_Player_A8C_104;
struct S_v1;
struct S_v3;
struct S_v4;
struct XItemHandler_Player;
struct XItemHandler_Pushable;
struct EXVector {
    long m_0[4];
};
struct S_XItemHandler_Player_A8C {
    char pad_0[0x104];
    S_XItemHandler_Player_A8C_104 *m_104;
};
struct S_XItemHandler_Player_A8C_104 {
    char pad_0[0x14C];
    XItemHandler_Pushable *m_14C;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
    char pad_24[0x128];
    unsigned long m_14C;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct XItemHandler_Player {
    float DefaultRadius(void);
    unsigned long m_0;
    char pad_4[0xA88];
    S_XItemHandler_Player_A8C *m_A8C;
};
struct XItemHandler_Pushable {
    static char classXItemHandler_Pushable[];
    float GetPushDistance(EXVector &, EXVector &);
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
float XItemHandler_Player::DefaultRadius(void) {
    EXVector l8;
    S_v1 *v1;
    S_v3 *v3;
    v1 = (S_v1 *)m_A8C->m_104;
    if (v1->m_20 == 0x20000BB) {
        return 1.45f;
    }
    v3 = (S_v3 *)v1->m_14C;
    if (IsKind(v3, (char *)XItemHandler_Pushable::classXItemHandler_Pushable)) {
        return m_A8C->m_104->m_14C->GetPushDistance(*(EXVector *)(m_0 + 208), l8) + 0.65f;
    }
    return 1.0f;
    return m_A8C->m_104->m_14C->GetPushDistance(*(EXVector *)(m_0 + 208), l8) + 0.65f;
}
