// @match HandleMessages__20XTrigger_OB_CutsceneUl
// 0x80192700, 168 bytes: XTrigger_OB_Cutscene::HandleMessages(unsigned long)
struct S_v1;
struct S_v3;
struct XTrigger;
struct XTrigger_OB_Cutscene;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x13E];
    unsigned long m_14C;
};
struct S_v3 {
    char pad_0[0x540];
    unsigned char m_540;
    char pad_541[0x7];
    unsigned long m_548;
};
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_OB_Cutscene {
    long HandleMessages(unsigned long);
    char pad_0[0x104];
    unsigned long m_104;
};
long XTrigger_OB_Cutscene::HandleMessages(unsigned long a1) {
    S_v1 *v1;
    unsigned short v2;
    S_v3 *v3;
    unsigned long v4;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (S_v1 *)m_104;
    if (v1) {
        v2 = (unsigned short)a1;
        if (v2 != 33) {
            if (v2 == 156) {
                goto L5;
            }
            goto L7;
        }
        v1->m_C |= 16;
        return 3;
L5:;
        v3 = (S_v3 *)v1->m_14C;
        if (v3 == 0) {
            goto L10;
        }
        v3->m_540 = 1;
        *(unsigned char *)(v3->m_548 + 0x10000 + -21831) = 1;
    } else {
L7:;
        v4 = a1 & 65535;
        if (v4 == 0 || v4 == 34) {
            return 2;
        }
    }
L10:;
    return 3;
}
