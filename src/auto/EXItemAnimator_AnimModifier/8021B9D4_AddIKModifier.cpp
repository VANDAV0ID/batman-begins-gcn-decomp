// @match AddIKModifier__27EXItemAnimator_AnimModifierR12EX6DAnimInfo
// 0x8021B9D4, 224 bytes: EXItemAnimator_AnimModifier::AddIKModifier(EX6DAnimInfo &)
struct EX6DAnimInfo;
struct EXIKBodyInfo;
struct EXItemAnimator_AnimModifier;
struct EXMaths;
struct EXPhysicsIK;
template <class T0, class T1> struct EXDataArray;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
struct EX6DAnimInfo {
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
};
template <> struct EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> {
    void Init(int, int);
};
struct EXIKBodyInfo {
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
};
struct EXItemAnimator_AnimModifier {
    void AddIKModifier(EX6DAnimInfo &);
    char pad_0[0x1C0];
    EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *m_1C0;
};
struct EXPhysicsIK {
    void AddBody(EXIKBodyInfo &);
};
void *_EXAlloc(unsigned int, unsigned long);
void EXItemAnimator_AnimModifier::AddIKModifier(EX6DAnimInfo &a1) {
    EXIKBodyInfo l8;
    EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *v1;
    if (m_1C0 == 0) {
        v1 = (EXDataArray<EXIKBodyInfo, EXIKBodyInfo &> *)_EXAlloc(24, 0);
        v1->Init(0, -1);
        m_1C0 = v1;
    }
    *(EXMaths::mat_44 *)&l8 = *(EXMaths::mat_44 *)&a1;
    l8.m_40 = a1.m_40;
    l8.m_44 = a1.m_44;
    ((EXPhysicsIK *)m_1C0)->AddBody(l8);
}
