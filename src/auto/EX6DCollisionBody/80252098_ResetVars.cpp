// @match ResetVars__17EX6DCollisionBody
// 0x80252098, 60 bytes: EX6DCollisionBody::ResetVars(void)
struct EX6DCollisionBody;
struct EX6DCollisionBody {
    void ResetVars(void);
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
    unsigned long m_48;
    unsigned long m_4C;
    unsigned long m_50;
    unsigned long m_54;
    unsigned long m_58;
    char pad_5C[0x8];
    float m_64;
    float m_68;
};
void EX6DCollisionBody::ResetVars(void) {
    m_64 = 3.4028235e+38f;
    m_68 = 0.0f;
    m_40 = 0;
    m_44 = 0;
    m_4C = 0;
    m_50 = 0;
    m_48 = 0;
    m_58 = 0;
    m_54 = 0;
}
