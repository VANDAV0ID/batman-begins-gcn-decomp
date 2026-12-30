// @match AttackZoneCollision__19XItemHandler_BulletR29XReaction_AttackZoneCollision
// 0x8016B364, 268 bytes: XItemHandler_Bullet::AttackZoneCollision(XReaction_AttackZoneCollision &)
struct EXVector;
struct S_XItemHandler_Bullet_3E8;
struct S_l24;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v5;
struct S_v6;
struct XItemHandler_Bullet;
struct XItemHandler_Hero;
struct XItemHandler_ScriptBase;
struct XReaction_AttackZoneCollision;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_Bullet_3E8 {
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_l24 {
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
    char pad_0[0xC];
    unsigned short m_C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct XItemHandler_Bullet {
    long AttackZoneCollision(XReaction_AttackZoneCollision &);
    unsigned long m_0;
    char pad_4[0x3E4];
    S_XItemHandler_Bullet_3E8 *m_3E8;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
};
struct XItemHandler_ScriptBase {
    static long CreateEffect(unsigned long, unsigned long, EXVector, EXVector);
};
struct XReaction_AttackZoneCollision {
    char pad_0[0x40];
    unsigned long m_40;
    char pad_44[0x2C];
    float m_70;
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XItemHandler_Bullet::AttackZoneCollision(XReaction_AttackZoneCollision &a1) {
    S_v1 *v1;
    S_v2 *v2;
    S_v5 *v5;
    S_v6 *v6;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v1->m_C |= 16;
    }
    v2 = (S_v2 *)a1.m_40;
    if (v2) {
        if (IsKind(v2, (char *)XItemHandler_Hero::classXItemHandler_Hero)) {
            v5 = (S_v5 *)((char *)&a1 + 112);
            XItemHandler_ScriptBase::CreateEffect(0x109000F, m_3E8->m_2C, EXVector(a1.m_70, v5->m_4, v5->m_8, v5->m_C), EXVector(0.0f, 0.0f, 0.0f, 0.0f));
        }
    }
    v6 = (S_v6 *)a1.m_40;
    if (v6) {
        v6->m_3D0 |= 0x200000;
    }
    return 1;
}
