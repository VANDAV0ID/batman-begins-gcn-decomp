// @match DeleteItem__11XTrigger_CO
// 0x80197BFC, 168 bytes: XTrigger_CO::DeleteItem(void)
struct XObjectives;
struct XTrigger;
struct XTrigger_CO;
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_CO {
    void DeleteItem(void);
    char pad_0[0xB0];
    unsigned long m_B0;
    char pad_B4[0x4F];
    unsigned char m_103;
};
extern "C" unsigned char lbl_80391979[];
extern "C" char gPlayerObjectives[];
void XTrigger_CO::DeleteItem(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    v1 = m_B0;
    v2 = 0;
    if ((v1 & 0xFFFF0000) == 0x42000000 && (unsigned short)v1 != 0) {
        v2 = v1;
    }
    if (v2 != 0 && lbl_80391979[0] == 0) {
        v3 = m_B0;
        v4 = 0;
        if ((v3 & 0xFFFF0000) == 0x42000000 && (unsigned short)v3 != 0) {
            v4 = v3;
        }
        ((XObjectives *)gPlayerObjectives)->SetObjective(v4, m_103);
    }
    ((XTrigger *)this)->DeleteItem();
}
