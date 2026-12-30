// @match UpdateObjective__24XItemHandler_PathTriggerl
// 0x80177EF8, 152 bytes: XItemHandler_PathTrigger::UpdateObjective(long)
struct S_XItemHandler_PathTrigger_0;
struct S_v2;
struct XItemHandler_PathTrigger;
struct XObjectives;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
struct S_XItemHandler_PathTrigger_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x80];
    unsigned long m_80;
    char pad_84[0x7F];
    unsigned char m_103;
};
struct XItemHandler_PathTrigger {
    void UpdateObjective(long);
    S_XItemHandler_PathTrigger_0 *m_0;
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
void XItemHandler_PathTrigger::UpdateObjective(long a1) {
    long v1;
    S_v2 *v2;
    v1 = a1;
    v2 = (S_v2 *)m_0->m_154;
    if (v1 == -1) {
        v1 = v2->m_103;
    }
    if (Hash42(v2->m_80) == 0) {
        return;
    }
    gPlayerObjectives.SetObjective(Hash42(v2->m_80), v1);
}
