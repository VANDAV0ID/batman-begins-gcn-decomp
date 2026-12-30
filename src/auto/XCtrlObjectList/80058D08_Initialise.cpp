// @match Initialise__15XCtrlObjectList
// 0x80058D08, 188 bytes: XCtrlObjectList::Initialise(void)
struct S_l8;
struct XCtrlObjectList;
struct XIcon;
struct S_l8 {
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    char pad_4[0x4];
};
struct XCtrlObjectList {
    void Initialise(void);
    void InitSmoothScrollVars(void);
    char pad_0[0x74];
    unsigned long m_74;
    unsigned long m_78;
    unsigned long m_7C;
    char pad_80[0x10];
    unsigned long m_90;
    unsigned long m_94;
    unsigned long m_98;
    char pad_9C[0x64];
    unsigned long m_100;
    unsigned long m_104;
    unsigned long m_108;
    unsigned long m_10C;
    unsigned long m_110;
    char pad_114[0xC];
    unsigned long m_120;
    unsigned long m_124;
    unsigned long m_128;
    unsigned long m_12C;
};
struct XIcon {
    void SetTransform(long);
};
void XCtrlObjectList::Initialise(void) {
    S_l8 l8;
    m_74 = 0;
    m_78 = 0;
    m_94 = 0;
    m_7C = 10;
    m_90 = 1;
    m_98 = 1;
    ((XIcon *)((char *)this + 204))->SetTransform(0);
    m_100 = 0;
    m_104 = 0;
    m_108 = 64;
    m_10C = 16;
    m_110 = -1;
    m_12C = 0;
    InitSmoothScrollVars();
    l8.m_0 = -128;
    l8.m_1 = -128;
    m_120 = 0x7000002;
    m_124 = 0x109000A;
    l8.m_2 = -128;
    l8.m_3 = -128;
    m_128 = *(unsigned long *)(char *)&l8;
}
