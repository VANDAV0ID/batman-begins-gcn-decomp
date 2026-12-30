// @match SetRuntimeValues__16EXBaseGeoTextureUsUsUcUsss
// 0x801F1EE4, 100 bytes: EXBaseGeoTexture::SetRuntimeValues(unsigned short, unsigned short, unsigned char, unsigned short, short, short)
struct EXBaseGeoTexture;
struct EXBaseGeoTexture {
    void SetRuntimeValues(unsigned short, unsigned short, unsigned char, unsigned short, short, short);
    short m_0;
    short m_2;
    short m_4;
    short m_6;
    short m_8;
    short m_A;
    unsigned char m_C;
    unsigned char m_D;
    unsigned char m_E;
    unsigned char m_F;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
    char pad_14[0x4];
    unsigned long m_18;
    unsigned long m_1C;
};
void EXBaseGeoTexture::SetRuntimeValues(unsigned short a1, unsigned short a2, unsigned char a3, unsigned short a4, short a5, short a6) {
    m_0 = a1;
    m_2 = a2;
    m_4 = 1;
    m_6 = a4;
    m_8 = a5;
    m_A = a6;
    m_C = 1;
    m_D = 1;
    m_E = 1;
    m_F = 0;
    m_10 = 0;
    m_11 = 0;
    m_12 = 1;
    m_13 = a3;
    m_1C = -1;
    m_18 = 0;
}
