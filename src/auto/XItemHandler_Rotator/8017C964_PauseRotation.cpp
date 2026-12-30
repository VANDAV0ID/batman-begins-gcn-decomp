// @match PauseRotation__20XItemHandler_RotatorSc
// 0x8017C964, 224 bytes: XItemHandler_Rotator::PauseRotation(signed char)
struct S_XItemHandler_Rotator_0;
struct S_v2;
struct XItemHandler;
struct XItemHandler_Rotator;
struct S_XItemHandler_Rotator_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x90];
    unsigned long m_90;
    unsigned long m_94;
    unsigned long m_98;
    unsigned long m_9C;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
    void StopSound(unsigned long);
};
struct XItemHandler_Rotator {
    void PauseRotation(signed char);
    S_XItemHandler_Rotator_0 *m_0;
    char pad_4[0x549];
    unsigned char m_54D;
    unsigned char m_54E;
};
void XItemHandler_Rotator::PauseRotation(signed char a1) {
    long v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    v1 = 1;
    m_54D = a1;
    v2 = (S_v2 *)m_0->m_154;
    if ((v2->m_90 & 8) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (a1) {
        if (m_54E) {
            v3 = v2->m_98;
            if (v3) {
                ((XItemHandler *)this)->StartSound(v3, -1, 0);
            }
            v4 = v2->m_9C;
            if (v4) {
                ((XItemHandler *)this)->StopSound(v4);
            }
        }
        m_54E = 0;
        return;
    }
    m_54E = 1;
    v5 = v2->m_94;
    if (v5) {
        ((XItemHandler *)this)->StartSound(v5, -1, 0);
    }
    v6 = v2->m_9C;
    if (v6 == 0) {
        return;
    }
    ((XItemHandler *)this)->StartSound(v6, -1, 0);
}
