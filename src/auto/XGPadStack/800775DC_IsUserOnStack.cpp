// @match IsUserOnStack__10XGPadStackUl
// 0x800775DC, 68 bytes: XGPadStack::IsUserOnStack(unsigned long)
struct S_a3;
struct S_v3;
struct XGPadStack;
struct S_a3 {
    unsigned long m_0;
    char pad_4[0x10];
};
struct S_v3 {
    unsigned long m_0;
};
struct XGPadStack {
    long IsUserOnStack(unsigned long);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
long XGPadStack::IsUserOnStack(unsigned long a1) {
    long v2;
    unsigned long v4;
    v2 = 0;
    while (v2 <= (long)m_8) {
        v4 = ((S_a3 *)m_0)[v2].m_0;
        if (v4 == a1) {
            return 1;
        }
        v2 = v2 + 1;
    }
    return 0;
}
