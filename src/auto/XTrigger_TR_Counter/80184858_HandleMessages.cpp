// @match HandleMessages__19XTrigger_TR_CounterUl
// 0x80184858, 324 bytes: XTrigger_TR_Counter::HandleMessages(unsigned long)
struct XObjectives;
struct XTrigger;
struct XTrigger_TR_Counter;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
struct XTrigger {
    long ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_Counter {
    long HandleMessages(unsigned long);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x10];
    unsigned long m_7C;
    unsigned long m_80;
    char pad_84[0x7F];
    unsigned char m_103;
};
extern "C" XObjectives gPlayerObjectives;
long XTrigger_TR_Counter::HandleMessages(unsigned long a1) {
    unsigned short v1;
    unsigned char v2;
    unsigned long v3;
    signed char v8;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (unsigned short)a1;
    v2 = m_103;
    if (v1 == 83) {
        if (v2 == 0) {
            goto L7;
        }
        v3 = v2 + -1;
    } else {
        if (v1 == 100) {
            v2 = 0;
            goto L7;
        }
        v3 = v2 + 1;
    }
    v2 = (unsigned char)v3;
L7:;
    if (Hash42(m_80)) {
        gPlayerObjectives.SetObjective(Hash42(m_80), v2);
    }
    m_103 = v2;
    v8 = IsSet(m_68, 1);
    if (v8 != 0 && (unsigned short)a1 == 100) {
        return 1;
    }
    if (m_103 == m_7C) {
        v3 = m_68;
        if (IsSet(v3, 1) == 0) {
            m_68 = v3 | 4;
            return 2;
        }
    }
    return 3;
}
