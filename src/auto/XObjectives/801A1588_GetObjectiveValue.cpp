// @match GetObjectiveValue__C11XObjectivesUlUl
// 0x801A1588, 84 bytes: XObjectives::GetObjectiveValue(unsigned long, unsigned long) const
struct S_v1;
struct XObjectives;
struct S_v1 {
    char pad_0[0x2];
    unsigned short m_2;
};
struct XObjectives {
    unsigned long GetObjectiveValue(unsigned long, unsigned long) const;
    long GetObjective(unsigned long) const;
};
unsigned long XObjectives::GetObjectiveValue(unsigned long a1, unsigned long a2) const {
    S_v1 *v1;
    if (a1 == 0) {
        return a2;
    }
    v1 = (S_v1 *)GetObjective(a1);
    if (v1) {
        return v1->m_2;
    }
    return a2;
}
