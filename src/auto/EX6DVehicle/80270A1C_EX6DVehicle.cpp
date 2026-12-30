// @match __11EX6DVehicle
// 0x80270A1C, 156 bytes: EX6DVehicle::EX6DVehicle(void)
struct EX6DRigidBody;
struct EX6DVehicle;
struct EX6DRigidBody {
    EX6DRigidBody(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DVehicle : EX6DRigidBody {
    EX6DVehicle(void);
    virtual void vf_00C(void);
    char pad_10[0x110];
    float m_120;
    float m_124;
    char pad_128[0x4];
    float m_12C;
    float m_130;
    char pad_134[0xC];
    unsigned long m_140;
    char pad_144[0x90];
    float m_1D4;
    float m_1D8;
    float m_1DC;
    unsigned long m_1E0;
    unsigned long m_1E4;
    char pad_1E8[0x20];
    float m_208;
    float m_20C;
    char pad_210[0x4];
    float m_214;
    float m_218;
    float m_21C;
    unsigned long m_220;
    char pad_224[0x4];
    unsigned long m_228;
};
EX6DVehicle::EX6DVehicle(void) {
    m_140 = 0;
    m_228 = 0;
    m_1E0 = 0;
    m_1E4 = 0;
    m_12C = 0.1f;
    m_120 = 0.0f;
    m_1D4 = 0.0f;
    m_124 = 0.0f;
    m_1D8 = 0.0f;
    m_21C = 0.0f;
    m_208 = 0.0f;
    m_20C = 0.0f;
    m_214 = 0.0f;
    m_130 = 0.1f;
    m_220 = 0;
    m_218 = 0.0f;
    m_1DC = 2.0f;
}
