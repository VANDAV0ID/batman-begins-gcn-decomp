// @match AttackBlocked__11XProjectileP12XItemHandlerUc
// 0x8004B6A8, 212 bytes: XProjectile::AttackBlocked(XItemHandler *, unsigned char)
struct EXBaseSoundManager;
struct EXVector;
struct S_XProjectile_0;
struct S_l24;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler;
struct XItemHandler_ScriptBase;
struct XProjectile;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void StartSound(unsigned long);
};
struct S_XProjectile_0 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x14A];
    unsigned long m_158;
};
struct S_l24 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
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
    char pad_0[0x158];
    unsigned long m_158;
};
struct XItemHandler_ScriptBase {
    static long CreateEffect(unsigned long, unsigned long, EXVector, EXVector);
};
struct XProjectile {
    signed char AttackBlocked(XItemHandler *, unsigned char);
    S_XProjectile_0 *m_0;
    char pad_4[0x3D0];
    unsigned long m_3D4;
    char pad_3D8[0x9C];
    signed char m_474;
    char pad_475[0xB];
    unsigned long m_480;
};
signed char XProjectile::AttackBlocked(XItemHandler *a1, unsigned char a2) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    S_XProjectile_0 *v5;
    if (m_474) {
        v1 = (S_v1 *)m_0;
        v2 = (S_v2 *)((char *)v1 + 208);
        v3 = (S_v3 *)XItemHandler_ScriptBase::CreateEffect(m_3D4, 0x400028D, EXVector(v1->m_D0, v2->m_4, v2->m_8, v2->m_C), EXVector(0.0f, 0.0f, 0.0f, 0.0f));
        if (v3) {
            v3->m_158 = m_0->m_158;
        }
        v4 = m_480;
        if (v4 != -1) {
            EXBaseSoundManager::m_pSoundManager->StartSound(v4);
        }
        v5 = m_0;
        v5->m_C |= 16;
    }
    return m_474;
}
