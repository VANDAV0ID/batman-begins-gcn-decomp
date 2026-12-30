// @match PausePath__24XItemHandler_PathTriggerSc
// 0x80175DE0, 84 bytes: XItemHandler_PathTrigger::PausePath(signed char)
struct XItemHandler_PathTrigger;
struct XItemHandler_PathTrigger {
    void PausePath(signed char);
    char pad_0[0x5C8];
    unsigned long m_5C8;
    unsigned long m_5CC;
};
void XItemHandler_PathTrigger::PausePath(signed char a1) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    if (a1) {
        v1 = m_5C8;
        if (v1 != 7) {
            m_5CC = v1;
        }
        m_5C8 = 7;
        return;
    }
    v2 = m_5C8;
    if (v2 == 7) {
        v3 = m_5CC;
        m_5CC = -1;
        m_5C8 = v3;
        return;
    }
    if (v2 != 3) {
        return;
    }
    m_5C8 = a1;
}
