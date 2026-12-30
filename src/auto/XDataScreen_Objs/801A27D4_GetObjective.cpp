// @match GetObjective__16XDataScreen_ObjsUl
// 0x801A27D4, 76 bytes: XDataScreen_Objs::GetObjective(unsigned long)
struct S_v2;
struct XDataScreen_Objs;
struct S_v2 {
    unsigned long m_0;
};
struct XDataScreen_Objs {
    S_v2 *GetObjective(unsigned long);
    unsigned long m_0;
    unsigned long m_4;
};
S_v2 *XDataScreen_Objs::GetObjective(unsigned long a1) {
    long v1;
    S_v2 *v2;
    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    if ((unsigned long)v1 < m_4) {
        v2 = (S_v2 *)m_0;
        while ((unsigned long)v1 < m_4) {
            if (v2->m_0 == a1) {
                return v2;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 12);
        }
    }
    return 0;
}
