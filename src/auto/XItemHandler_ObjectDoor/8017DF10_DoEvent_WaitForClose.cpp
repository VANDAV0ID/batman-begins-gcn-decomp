// @match DoEvent_WaitForClose__23XItemHandler_ObjectDoor
// 0x8017DF10, 80 bytes: XItemHandler_ObjectDoor::DoEvent_WaitForClose(void)
struct S_XItemHandler_ObjectDoor_0;
struct S_XItemHandler_ObjectDoor_0_154;
struct XItemHandler_BaseScript;
struct XItemHandler_ObjectDoor;
struct S_XItemHandler_ObjectDoor_0 {
    char pad_0[0x154];
    S_XItemHandler_ObjectDoor_0_154 *m_154;
};
struct S_XItemHandler_ObjectDoor_0_154 {
    char pad_0[0x84];
    unsigned long m_84;
};
struct XItemHandler_BaseScript {
    void ClearAllMessages(void);
    long DoEvent_WaitForClose(void);
};
struct XItemHandler_ObjectDoor {
    long DoEvent_WaitForClose(void);
    S_XItemHandler_ObjectDoor_0 *m_0;
};
long XItemHandler_ObjectDoor::DoEvent_WaitForClose(void) {
    long ret;
    long v1;
    v1 = 1;
    if ((m_0->m_154->m_84 & 0x80000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        ret = ((XItemHandler_BaseScript *)this)->DoEvent_WaitForClose();
    } else {
        ((XItemHandler_BaseScript *)this)->ClearAllMessages();
        ret = 0;
    }
    return ret;
}
