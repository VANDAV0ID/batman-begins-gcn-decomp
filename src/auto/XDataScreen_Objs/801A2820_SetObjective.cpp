// @match SetObjective__16XDataScreen_ObjsUlUlUsUs
// 0x801A2820, 192 bytes: XDataScreen_Objs::SetObjective(unsigned long, unsigned long, unsigned short, unsigned short)
struct S_v1;
struct XDataScreen_Objs;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    short m_8;
    unsigned char m_A;
    unsigned char m_B;
};
struct XDataScreen_Objs {
    S_v1 *SetObjective(unsigned long, unsigned long, unsigned short, unsigned short);
    long GetObjective(unsigned long);
    void CheckMessageWaitingDisplay(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long _EXRealloc(void *, unsigned int);
S_v1 *XDataScreen_Objs::SetObjective(unsigned long a1, unsigned long a2, unsigned short a3, unsigned short a4) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    if (a1 == 0) {
        return 0;
    }
    v1 = (S_v1 *)GetObjective(a1);
    if (v1 == 0) {
        if (m_4 >= m_8) {
            m_0 = _EXRealloc((void *)m_0, (m_8 + 64) * 12);
            m_8 += 64;
        }
        v2 = m_0;
        v3 = m_4 * 12;
        m_4 += 1;
        v1 = (S_v1 *)(v2 + v3);
        *(unsigned long *)(v2 + v3) = a1;
        v1->m_4 = a2;
    }
    v1->m_A = a4;
    v1->m_8 = a3;
    v1->m_B = 1;
    CheckMessageWaitingDisplay();
    return v1;
}
