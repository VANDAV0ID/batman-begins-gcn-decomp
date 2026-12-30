// @match RemoveObjective__16XDataScreen_ObjsUlUs
// 0x801A28E0, 112 bytes: XDataScreen_Objs::RemoveObjective(unsigned long, unsigned short)
struct S_a3;
struct S_a4;
struct S_v3;
struct S_v4;
struct XDataScreen_Objs;
struct S_a3 {
    char pad_0[0xA];
    unsigned char m_A;
    char pad_B[0x1];
};
struct S_a4 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned short m_8;
    char pad_A[0x2];
};
struct S_v3 {
    char pad_0[0xA];
    unsigned char m_A;
};
struct S_v4 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned short m_8;
};
struct XDataScreen_Objs {
    long RemoveObjective(unsigned long, unsigned short);
    unsigned long m_0;
    unsigned long m_4;
};
long XDataScreen_Objs::RemoveObjective(unsigned long a1, unsigned short a2) {
    long v2;
    if (a1 == 0) {
        return 0;
    }
    v2 = 0;
    while ((unsigned long)v2 < m_4) {
        if (((S_a4 *)m_0)[v2].m_0 == a1 && ((S_a4 *)m_0)[v2].m_8 == a2) {
            ((S_a3 *)m_0)[v2].m_A = 3;
            return 1;
        }
        v2 = v2 + 1;
    }
    return 0;
}
