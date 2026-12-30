// @match HandleMessages__19XTrigger_OB_RotatorUl
// 0x80191E90, 172 bytes: XTrigger_OB_Rotator::HandleMessages(unsigned long)
struct S_v2;
struct S_v4;
struct XItemHandler_Rotator;
struct XTrigger;
struct XTrigger_OB_Rotator;
struct S_v2 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v4 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Rotator {
    void PauseRotation(signed char);
};
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_OB_Rotator {
    long HandleMessages(unsigned long);
    char pad_0[0x104];
    unsigned long m_104;
};
long XTrigger_OB_Rotator::HandleMessages(unsigned long a1) {
    unsigned short v1;
    S_v2 *v2;
    XItemHandler_Rotator *v3;
    S_v4 *v4;
    XItemHandler_Rotator *v5;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (unsigned short)a1;
    if (v1 != 80) {
        if (v1 <= 80) {
            if (v1 == 0) {
                goto L6;
            }
            goto L13;
        }
        if (v1 == 81) {
            goto L10;
        }
        goto L13;
L6:;
        return 2;
    }
    v2 = (S_v2 *)m_104;
    if (v2 == 0) {
        goto L13;
    }
    v3 = (XItemHandler_Rotator *)v2->m_14C;
    if (v3 == 0) {
        goto L13;
    }
    v3->PauseRotation(1);
    goto L13;
L10:;
    v4 = (S_v4 *)m_104;
    if (v4) {
        v5 = (XItemHandler_Rotator *)v4->m_14C;
        if (v5) {
            v5->PauseRotation(0);
        }
    }
L13:;
    return 3;
}
