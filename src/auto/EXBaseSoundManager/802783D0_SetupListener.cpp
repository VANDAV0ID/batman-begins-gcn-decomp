// @match SetupListener__18EXBaseSoundManagerR8EXVectorN41l
// 0x802783D0, 184 bytes: EXBaseSoundManager::SetupListener(EXVector &, EXVector &, EXVector &, EXVector &, EXVector &, long)
struct EXBaseSoundManager;
struct EXVector;
struct S_v1;
struct EXBaseSoundManager {
    void SetupListener(EXVector &, EXVector &, EXVector &, EXVector &, EXVector &, long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    float m_8;
    float m_C;
    float m_10;
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
    float m_24;
    float m_28;
    float m_2C;
    float m_30;
    float m_34;
    float m_38;
    float m_3C;
    float m_40;
    unsigned long m_44;
};
void EXBaseSoundManager::SetupListener(EXVector &a1, EXVector &a2, EXVector &a3, EXVector &a4, EXVector &a5, long a6) {
    S_v1 *v1;
    float v2;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 14;
    v1->m_4 = 72;
    v1->m_8 = a1.m_0;
    v1->m_C = a1.m_4;
    v1->m_10 = a1.m_8;
    v1->m_14 = a2.m_0;
    v1->m_18 = a2.m_4;
    v1->m_1C = a2.m_8;
    v1->m_20 = a3.m_0;
    v1->m_24 = a3.m_4;
    v1->m_28 = a3.m_8;
    v1->m_2C = a4.m_0;
    v1->m_30 = a4.m_4;
    v1->m_34 = a4.m_8;
    v1->m_38 = a5.m_0;
    v1->m_3C = a5.m_4;
    v2 = a5.m_8;
    v1->m_44 = a6;
    v1->m_40 = v2;
    SendCommand((void *)v1);
}
