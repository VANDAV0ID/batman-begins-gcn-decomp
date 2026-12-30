// @match DeleteItem__18XTrigger_OB_Static
// 0x80190FF4, 180 bytes: XTrigger_OB_Static::DeleteItem(void)
struct XObjectives;
struct XTrigger;
struct XTrigger_OB_Static;
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_Static {
    void DeleteItem(void);
    char pad_0[0x80];
    unsigned long m_80;
    char pad_84[0x7E];
    signed char m_102;
    unsigned char m_103;
};
extern "C" unsigned char lbl_80391979[];
extern "C" char gPlayerObjectives[];
void XTrigger_OB_Static::DeleteItem(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    v1 = m_80;
    v2 = 0;
    if ((v1 & 0xFFFF0000) == 0x42000000 && (unsigned short)v1 != 0) {
        v2 = v1;
    }
    if (v2 != 0 && lbl_80391979[0] == 0) {
        v3 = m_80;
        v4 = 0;
        if ((v3 & 0xFFFF0000) == 0x42000000 && (unsigned short)v3 != 0) {
            v4 = v3;
        }
        ((XObjectives *)gPlayerObjectives)->SetObjective(v4, m_103 + m_102);
    }
    ((XTrigger *)this)->DeleteItem();
}
