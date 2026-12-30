// @match UpdateSound__24XItemHandler_PathTriggerSc
// 0x801777EC, 300 bytes: XItemHandler_PathTrigger::UpdateSound(signed char)
struct EXSoundTag;
struct EXVector;
struct S_XItemHandler_PathTrigger_0;
struct S_v1;
struct XItemHandler;
struct XItemHandler_PathTrigger;
struct EXSoundTag {
    void UpdatePosition(EXVector &) const;
};
struct S_XItemHandler_PathTrigger_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1 {
    char pad_0[0x9C];
    unsigned long m_9C;
    unsigned long m_A0;
    unsigned long m_A4;
};
struct XItemHandler {
    long StartSound(unsigned long, long, long);
    void StopSound(unsigned long);
};
struct XItemHandler_PathTrigger {
    void UpdateSound(signed char);
    S_XItemHandler_PathTrigger_0 *m_0;
    char pad_4[0x55C];
    unsigned long m_560;
    char pad_564[0x18];
    unsigned long m_57C;
    unsigned char m_580;
};
void XItemHandler_PathTrigger::UpdateSound(signed char a1) {
    S_v1 *v1;
    if ((long)m_560 <= 1) {
        return;
    }
    ((EXSoundTag *)((char *)this + 984))->UpdatePosition(*(EXVector *)((char *)m_0 + 208));
    v1 = (S_v1 *)m_0->m_154;
    if (v1->m_9C) {
        if (a1) {
            if (m_57C) {
                return;
            }
            ((XItemHandler *)this)->StartSound(v1->m_A0, -1, 0);
            m_57C = ((XItemHandler *)this)->StartSound(v1->m_9C, -1, 0);
            return;
        }
        if (m_57C == 0) {
            return;
        }
        ((XItemHandler *)this)->StartSound(v1->m_A4, -1, 0);
        ((XItemHandler *)this)->StopSound(m_57C);
        m_57C = a1;
        return;
    }
    if (a1) {
        if (m_580) {
            return;
        }
        ((XItemHandler *)this)->StartSound(v1->m_A0, -1, 0);
        m_580 = 1;
        return;
    }
    if (m_580 == 0) {
        return;
    }
    ((XItemHandler *)this)->StartSound(v1->m_A4, -1, 0);
    m_580 = a1;
}
