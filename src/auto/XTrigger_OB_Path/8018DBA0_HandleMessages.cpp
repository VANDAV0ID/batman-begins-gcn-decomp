// @match HandleMessages__16XTrigger_OB_PathUl
// 0x8018DBA0, 240 bytes: XTrigger_OB_Path::HandleMessages(unsigned long)
struct S_v3;
struct S_v5;
struct S_v7;
struct XItemHandler_PathTrigger;
struct XTrigger;
struct XTrigger_OB_Path;
struct S_v3 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v5 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v7 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_PathTrigger {
    void RestartPath(void);
    void PausePath(signed char);
};
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_OB_Path {
    long HandleMessages(unsigned long);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x98];
    unsigned long m_104;
};
long XTrigger_OB_Path::HandleMessages(unsigned long a1) {
    unsigned short v1;
    long v2;
    S_v3 *v3;
    XItemHandler_PathTrigger *v4;
    S_v5 *v5;
    XItemHandler_PathTrigger *v6;
    S_v7 *v7;
    XItemHandler_PathTrigger *v8;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (unsigned short)a1;
    if (v1 != 80) {
        if (v1 <= 80) {
            if (v1 == 0) {
                goto L7;
            }
            if (v1 == 75) {
                goto L11;
            }
            goto L20;
        }
        if (v1 == 81) {
            goto L17;
        }
        goto L20;
L7:;
        v2 = 1;
        if ((m_68 & 1) == 0) {
            v2 = 0;
        }
        if (v2) {
            goto L20;
        }
        return 2;
L11:;
        v3 = (S_v3 *)m_104;
        if (v3 == 0) {
            goto L20;
        }
        v4 = (XItemHandler_PathTrigger *)v3->m_14C;
        if (v4 == 0) {
            goto L20;
        }
        v4->RestartPath();
        goto L20;
    }
    v5 = (S_v5 *)m_104;
    if (v5 == 0) {
        goto L20;
    }
    v6 = (XItemHandler_PathTrigger *)v5->m_14C;
    if (v6 == 0) {
        goto L20;
    }
    v6->PausePath(1);
    goto L20;
L17:;
    v7 = (S_v7 *)m_104;
    if (v7) {
        v8 = (XItemHandler_PathTrigger *)v7->m_14C;
        if (v8) {
            v8->PausePath(0);
        }
    }
L20:;
    return 3;
}
