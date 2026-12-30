// @match DeleteItem__25XTrigger_OB_Static_Effect
// 0x801914E8, 108 bytes: XTrigger_OB_Static_Effect::DeleteItem(void)
struct S_v1;
struct XItemHandler;
struct XTrigger_OB_Static;
struct XTrigger_OB_Static_Effect;
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler *m_14C;
};
struct XItemHandler {
    void StopSound(unsigned long);
};
struct XTrigger_OB_Static {
    void DeleteItem(void);
};
struct XTrigger_OB_Static_Effect {
    void DeleteItem(void);
    char pad_0[0x84];
    unsigned long m_84;
    unsigned long m_88;
    char pad_8C[0x78];
    unsigned long m_104;
};
void XTrigger_OB_Static_Effect::DeleteItem(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    v1 = (S_v1 *)m_104;
    if (v1) {
        v2 = 1;
        if ((m_84 & 2) == 0) {
            v2 = 0;
        }
        if (v2) {
            v3 = m_88;
            if (v3) {
                v1->m_14C->StopSound(v3);
            }
        }
    }
    ((XTrigger_OB_Static *)this)->DeleteItem();
}
