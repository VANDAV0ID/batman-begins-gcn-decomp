// @match __8XTrigger
// 0x8017F604, 332 bytes: XTrigger::XTrigger(void)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XTrigger;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XTrigger_base {
    unsigned long m_0;
    unsigned long m_4;
    virtual void vf_008(void);
};
struct XTrigger : XTrigger_base {
    XTrigger(void);
    char pad_C[0x4];
    float m_10;
    char pad_14[0xC];
    float m_20;
    char pad_24[0xC];
    float m_30;
    char pad_34[0xC];
    float m_40;
    char pad_44[0xC];
    short m_50;
    char pad_52[0x2];
    unsigned long m_54;
    unsigned long m_58;
    unsigned long m_5C;
    unsigned long m_60;
    unsigned long m_64;
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
    float m_78;
    char pad_7C[0x80];
    float m_FC;
    short m_100;
    unsigned char m_102;
    unsigned char m_103;
    unsigned long m_104;
    unsigned long m_108;
    unsigned long m_10C;
    unsigned long m_110;
    unsigned long m_114;
    unsigned long m_118;
    unsigned long m_11C;
    float m_120;
    float m_124;
    unsigned char m_128;
    virtual void vf_00C(void);
};
extern "C" void *memset(void *, int, unsigned int);
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
XTrigger::XTrigger(void) {
    m_50 = -256;
    m_108 = -1;
    m_110 = 0;
    m_114 = 0;
    m_4 = 0;
    m_0 = 0;
    m_100 = 0;
    m_104 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5C = 0;
    m_60 = 0;
    m_68 = 0;
    m_64 = 0;
    m_70 = 0;
    m_74 = 0;
    ZeroV(*(EXVector *)((char *)this + 16));
    ZeroV(*(EXVector *)((char *)this + 32));
    ZeroV(*(EXVector *)((char *)this + 48));
    ZeroV(*(EXVector *)((char *)this + 64));
    memset((void *)((char *)this + 124), 0, 64);
    memset((void *)((char *)this + 188), 0, 32);
    memset((void *)((char *)this + 220), 0, 32);
    m_118 = 0;
    m_6C = 0;
    m_78 = 0.0f;
    m_102 = 0;
    m_103 = 0;
    m_10C = 0;
    m_120 = 3.4028235e+38f;
    m_FC = 0.0f;
    m_11C = 0;
    m_124 = 3.4028235e+38f;
    m_128 = 0;
}
