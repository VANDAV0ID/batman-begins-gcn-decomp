// @match HandleMessages__16XTrigger_OB_RopeUl
// 0x80194868, 92 bytes: XTrigger_OB_Rope::HandleMessages(unsigned long)
struct S_v1;
struct S_v1_150;
struct XTrigger;
struct XTrigger_OB_Rope;
struct S_v1 {
    char pad_0[0x150];
    S_v1_150 *m_150;
};
struct S_v1_150 {
    char pad_0[0x2F0];
    float m_2F0;
};
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_OB_Rope {
    long HandleMessages(unsigned long);
    char pad_0[0x104];
    unsigned long m_104;
};
long XTrigger_OB_Rope::HandleMessages(unsigned long a1) {
    S_v1 *v1;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    if ((unsigned short)a1 == 133) {
        v1 = (S_v1 *)m_104;
        if (v1) {
            v1->m_150->m_2F0 = 0.0f;
        }
    }
    return 3;
}
