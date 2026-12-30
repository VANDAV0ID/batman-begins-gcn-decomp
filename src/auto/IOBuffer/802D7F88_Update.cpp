// @match Update__8IOBuffer
// 0x802D7F88, 308 bytes: IOBuffer::Update(void)
struct IOBuffer;
struct PSIStream;
struct IOBuffer {
    void Update(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    PSIStream *m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
};
struct PSIStream {
    long MaxDMASize(void);
    void StartDMA(unsigned char *, long, long);
    long HasDMAFinished(void);
    long IsItOkToDMA(void);
};
extern "C" long fn_802D736C(long);
void IOBuffer::Update(void) {
    long v1;
    unsigned long v2;
    long v3;
    if (m_0 == 3) {
        return;
    }
    if ((long)m_0 > 3) {
        if (m_0 == 5) {
            goto L17;
        }
        v3 = 5;
        if ((long)m_0 < v3) {
            goto L9;
        }
        return;
    }
    if ((long)m_0 < 0) {
        return;
    }
    if ((long)m_0 <= 1) {
        return;
    }
    if (fn_802D736C(m_10) == 0) {
        return;
    }
    v1 = 3;
    goto L21;
L9:;
    if (m_C->HasDMAFinished() == 0) {
        return;
    }
    if ((long)m_14 <= 0) {
        v1 = 6;
        goto L21;
    }
    if (m_C->IsItOkToDMA() == 0) {
        return;
    }
    v2 = m_C->MaxDMASize();
    if ((long)v2 > (long)m_14) {
        v2 = m_14;
    }
    if ((long)v2 <= 0) {
        return;
    }
    m_C->StartDMA((unsigned char *)(m_4 + m_8), v2, m_18 + m_8);
    m_8 += v2;
    m_14 -= v2;
    return;
L17:;
    if (m_C != 0 && m_C->HasDMAFinished() == 0) {
        return;
    }
    if (fn_802D736C(m_10) == 0) {
        return;
    }
    v1 = 0;
L21:;
    m_0 = v1;
}
