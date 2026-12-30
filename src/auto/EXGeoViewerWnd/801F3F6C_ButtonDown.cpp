// @match ButtonDown__14EXGeoViewerWndUl
// 0x801F3F6C, 236 bytes: EXGeoViewerWnd::ButtonDown(unsigned long)
struct EXGeoViewerWnd;
struct EXMouse;
struct S_mcopy8;
struct EXGeoViewerWnd {
    void ButtonDown(unsigned long);
    char pad_0[0x2E0];
    unsigned char m_2E0;
    char pad_2E1[0x7];
    unsigned long m_2E8;
    char pad_2EC[0x144];
    unsigned char m_430;
    unsigned char m_431;
    unsigned char m_432;
    unsigned char m_433;
};
struct EXMouse {
    static unsigned long m_pMouse;
};
struct S_mcopy8 {
    void operator=(const S_mcopy8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
};
void EXGeoViewerWnd::ButtonDown(unsigned long a1) {
    unsigned long v1;
    unsigned char v2;
    v1 = EXMouse::m_pMouse;
    switch (a1) {
    case 8:
        if (m_2E0) {
            return;
        }
        m_2E8 += -1;
        return;
    case 16:
        if (m_2E0) {
            return;
        }
        m_2E8 += 1;
        return;
    case 1:
        m_431 = a1;
        return;
    case 4:
        m_430 = 1;
        *(S_mcopy8 *)((char *)this + 1080) = *(S_mcopy8 *)v1;
        return;
    case 32:
        m_433 = 1;
        return;
    case 64:
        m_432 = 1;
        return;
    case 2:
        v2 = m_2E0;
        m_2E0 = v2 == 0;
        return;
    default:
        return;
    }
}
