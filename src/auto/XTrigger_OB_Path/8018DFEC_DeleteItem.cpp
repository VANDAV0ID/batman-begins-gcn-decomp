// @match DeleteItem__16XTrigger_OB_Path
// 0x8018DFEC, 96 bytes: XTrigger_OB_Path::DeleteItem(void)
struct S_v1;
struct S_v1_14C;
struct XTrigger;
struct XTrigger_OB_Path;
struct S_v1 {
    char pad_0[0x14C];
    S_v1_14C *m_14C;
};
struct S_v1_14C {
    char pad_0[0x5B8];
    unsigned char m_5B8;
    char pad_5B9[0x3];
    float m_5BC;
};
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_Path {
    void DeleteItem(void);
    char pad_0[0x90];
    unsigned long m_90;
    char pad_94[0x20];
    float m_B4;
    char pad_B8[0x4C];
    unsigned long m_104;
};
void XTrigger_OB_Path::DeleteItem(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    m_B4 = v1->m_14C->m_5BC;
    if (v1->m_14C->m_5B8) {
        v2 = m_90 | 0x8000000;
    } else {
        v2 = m_90 & 0xF7FFFFFF;
    }
    m_90 = v2;
    ((XTrigger *)this)->DeleteItem();
}
