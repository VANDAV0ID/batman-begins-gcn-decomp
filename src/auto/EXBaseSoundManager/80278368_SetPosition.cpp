// @match SetPosition__18EXBaseSoundManagerP13EXSoundHandleR8EXVector
// 0x80278368, 104 bytes: EXBaseSoundManager::SetPosition(EXSoundHandle *, EXVector &)
struct EXBaseSoundManager;
struct EXSoundHandle;
struct EXVector;
struct S_v2;
struct EXBaseSoundManager {
    void SetPosition(EXSoundHandle *, EXVector &);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct EXSoundHandle {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct EXVector {
    float m_0;
    float m_4;
    float m_8;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
    float m_8;
    float m_C;
    float m_10;
    void *m_14;
    unsigned long m_18;
};
void EXBaseSoundManager::SetPosition(EXSoundHandle *a1, EXVector &a2) {
    unsigned long v1;
    S_v2 *v2;
    float v3;
    v1 = a1->m_1C;
    v2 = (S_v2 *)((char *)this + 116);
    m_74 = 26;
    v2->m_4 = 28;
    v2->m_8 = a2.m_0;
    v2->m_C = a2.m_4;
    v3 = a2.m_8;
    v2->m_14 = (void *)((char *)a1 + 24);
    v2->m_10 = v3;
    v2->m_18 = v1 & 0xFFFFFF;
    SendCommand((void *)v2);
}
