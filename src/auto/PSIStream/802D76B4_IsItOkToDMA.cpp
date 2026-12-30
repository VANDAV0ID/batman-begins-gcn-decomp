// @match IsItOkToDMA__9PSIStream
// 0x802D76B4, 204 bytes: PSIStream::IsItOkToDMA(void)
struct PSIStream;
struct PSIStream {
    signed char IsItOkToDMA(void);
    long MaxDMASize(void);
    long PlayPos(void);
    long HasDMAFinished(void);
    char pad_0[0x8];
    unsigned char m_8;
    char pad_9[0xB];
    unsigned long m_14;
    unsigned char m_18;
    char pad_19[0x13];
    unsigned char m_2C;
};
signed char PSIStream::IsItOkToDMA(void) {
    long v1;
    long v2;
    long v3;
    signed char v4;
    long v5;
    long v6;
    long v7;
    if (HasDMAFinished() == 0) {
        return 0;
    }
    if (m_2C) {
        return 1;
    }
    if (m_18 == 0) {
        v1 = MaxDMASize();
        v2 = 7168;
        if (m_8) {
            v2 = 14336;
        }
        v3 = m_14 + v1;
        v4 = v3 < v2;
        return v4;
    }
    v5 = 0;
    v6 = PlayPos();
    if (v6 >= (long)m_14) {
        v7 = m_14 + MaxDMASize();
        if (v6 <= v7) {
            goto L11;
        }
    }
    v5 = 1;
L11:;
    return v5;
}
