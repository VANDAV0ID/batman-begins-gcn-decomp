// @match SetObjectTime__15EXItemCtrl_AnimfSc
// 0x80227368, 296 bytes: EXItemCtrl_Anim::SetObjectTime(float, signed char)
struct EXAnimBaseInfo;
struct EXGeoHeader;
struct EXItemCtrl_Anim;
struct S_v1;
struct S_v4;
struct EXAnimBaseInfo {
    long GeoAnim(EXGeoHeader *);
    char pad_0[0x18];
    short m_18;
    short m_1A;
};
struct EXItemCtrl_Anim {
    void SetObjectTime(float, signed char);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x18];
    float m_24;
    char pad_28[0x34];
    unsigned long m_5C;
    char pad_60[0x8];
    float m_68;
    unsigned short m_6C;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v4 {
    char pad_0[0xC];
    unsigned char m_C;
    char pad_D[0x1];
    unsigned short m_E;
};
void EXItemCtrl_Anim::SetObjectTime(float a1, signed char a2) {
    S_v1 *v1;
    EXGeoHeader *v2;
    EXAnimBaseInfo *v3;
    S_v4 *v4;
    float v5;
    if (a2) {
        m_68 = m_24;
    } else {
        m_24 = 0.0f;
    }
    v1 = (S_v1 *)m_8;
    v2 = 0;
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
    }
    if (v2) {
        v3 = (EXAnimBaseInfo *)(m_5C + m_6C * 28);
        v4 = (S_v4 *)v3->GeoAnim(v2);
        if (v4) {
            v5 = (float)(double)(v3->m_1A - v3->m_18);
            if (v5 <= 0.0f) {
                v5 = (float)(double)(long)v4->m_E;
            }
            m_24 = a1 * (float)(double)(long)v4->m_C / v5;
        }
    }
    if (a2) {
        return;
    }
    m_68 = m_24;
}
