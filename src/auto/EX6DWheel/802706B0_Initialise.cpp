// @match Initialise__9EX6DWheelR13EX6DWheelInfo
// 0x802706B0, 132 bytes: EX6DWheel::Initialise(EX6DWheelInfo &)
struct EX6DWheel;
struct EX6DWheelInfo;
struct S_v1;
struct EX6DWheel {
    void Initialise(EX6DWheelInfo &);
    char pad_0[0x40];
    unsigned long m_40;
    char pad_44[0x4];
    float m_48;
    char pad_4C[0xC];
    float m_58;
    float m_5C;
    float m_60;
    float m_64;
    float m_68;
    float m_6C;
    float m_70;
    float m_74;
    float m_78;
    float m_7C;
    float m_80;
    float m_84;
};
struct EX6DWheelInfo {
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
};
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x1];
    unsigned char m_84;
};
void EX6DWheel::Initialise(EX6DWheelInfo &a1) {
    S_v1 *v1;
    m_48 = a1.m_8;
    v1 = (S_v1 *)a1.m_4;
    m_40 = (long)v1;
    v1->m_84 = 4;
    v1->m_82 = 0;
    m_60 = a1.m_14;
    m_58 = a1.m_10;
    m_5C = a1.m_C;
    m_6C = a1.m_20;
    m_64 = a1.m_1C;
    m_68 = a1.m_18;
    m_70 = a1.m_28;
    m_74 = a1.m_2C;
    m_78 = a1.m_30;
    m_7C = a1.m_34;
    m_80 = a1.m_24;
    m_84 = a1.m_38;
}
