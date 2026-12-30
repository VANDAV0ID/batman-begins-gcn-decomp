// @match SetObjective__11XObjectivesUlUl
// 0x801A15DC, 284 bytes: XObjectives::SetObjective(unsigned long, unsigned long)
struct S_v1;
struct S_v12;
struct S_v3;
struct S_v5;
struct XDebug;
struct XErrorWnd;
struct XObjectives;
struct S_v1 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct S_v12 {
    short m_0;
    short m_2;
};
struct S_v3 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct S_v5 {
    char pad_0[0x2];
    short m_2;
};
struct XDebug {
    static unsigned long m_pDebug;
};
struct XErrorWnd {
    void AddErrorMsg(char *, ...);
};
struct XObjectives {
    S_v5 *SetObjective(unsigned long, unsigned long);
    long GetObjective(unsigned long) const;
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long _EXRealloc(void *, unsigned int);
S_v5 *XObjectives::SetObjective(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    XErrorWnd *v2;
    S_v3 *v3;
    XErrorWnd *v4;
    S_v5 *v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    long v9;
    unsigned long v10;
    unsigned long v11;
    S_v12 *v12;
    unsigned long v13;
    unsigned long v14;
    long v15;
    if (a1 == 0) {
        return 0;
    }
    if ((a2 & 0xFFFF0000)) {
        v1 = (S_v1 *)XDebug::m_pDebug;
        v2 = (XErrorWnd *)v1->m_80;
        v2->AddErrorMsg("SetObjective %x %x is > 0xffff\n", a1, a2);
    }
    if ((a1 & 0xFFFF0000) != 0x42000000) {
        v3 = (S_v3 *)XDebug::m_pDebug;
        v4 = (XErrorWnd *)v3->m_80;
        v4->AddErrorMsg("SetObjective %x is not an objective hashcode\n", a1);
    }
    v5 = (S_v5 *)GetObjective(a1);
    if (v5 == 0) {
        v6 = m_4;
        v7 = m_8;
        if (v6 >= v7) {
            v8 = m_0;
            v9 = _EXRealloc((void *)v8, v7 + 32 << 2);
            v10 = m_8;
            v11 = 32;
            m_0 = v9;
            v12 = (S_v12 *)(v9 + (v10 << 2));
            do {
                v12->m_0 = 0;
                v12->m_2 = 0;
                v12 = (S_v12 *)((char *)v12 + 4);
            } while (--v11);
            m_8 += 32;
        }
        v13 = m_4;
        v14 = m_0;
        v15 = v13 << 2;
        m_4 = v13 + 1;
        *(short *)(v14 + v15) = a1;
        v5 = (S_v5 *)(v14 + v15);
    }
    v5->m_2 = a2;
    return v5;
}
