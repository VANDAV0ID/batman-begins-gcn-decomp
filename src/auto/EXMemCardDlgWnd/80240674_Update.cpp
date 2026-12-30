// @match Update__15EXMemCardDlgWnd
// 0x80240674, 420 bytes: EXMemCardDlgWnd::Update(void)
struct EXBaseGamePad;
struct EXMemCardDlgWnd;
struct S_EXBaseGamePad__m_pGamePad;
struct EXBaseGamePad {
    static S_EXBaseGamePad__m_pGamePad *m_pGamePad;
};
struct EXMemCardDlgWnd {
    long Update(void);
    char pad_0[0x1AC];
    unsigned long m_1AC;
    unsigned long m_1B0;
    unsigned long m_1B4;
    unsigned long m_1B8;
};
struct S_EXBaseGamePad__m_pGamePad {
    char pad_0[0x40];
    unsigned long m_40;
};
long EXMemCardDlgWnd::Update(void) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    unsigned long v6;
    unsigned long v7;
    long v8;
    long v9;
    long v10;
    long v11;
    v1 = m_1AC;
    if (v1 != 1) {
        if (v1 != 2 || m_1B8 != 0) {
            goto L40;
        }
        v2 = 1;
        if ((EXBaseGamePad::m_pGamePad->m_40 & 8192) == 0) {
            v2 = 0;
        }
        if (v2) {
            m_1B8 = m_1B4 + 1;
        }
        v3 = 1;
        if ((EXBaseGamePad::m_pGamePad->m_40 & 1) == 0) {
            v3 = 0;
        }
        if (v3) {
            v4 = m_1B4 + -1;
            if (v4 < 0) {
                v4 = 0;
            }
            m_1B4 = v4;
        }
        v5 = 1;
        if ((EXBaseGamePad::m_pGamePad->m_40 & 2) == 0) {
            v5 = 0;
        }
        if (v5 == 0) {
            goto L40;
        }
        v6 = m_1B4 + 1;
        v7 = m_1B0 + -1;
        if ((long)v7 > (long)v6) {
            v7 = v6;
        }
        m_1B4 = v7;
    } else {
        if (m_1B8 == 0) {
            v8 = 1;
            if ((EXBaseGamePad::m_pGamePad->m_40 & 8192) == 0) {
                v8 = 0;
            }
            if (v8 != 0 && m_1B0 != 0) {
                m_1B8 = v1;
            }
            v9 = 1;
            if ((EXBaseGamePad::m_pGamePad->m_40 & 32768) == 0) {
                v9 = 0;
            }
            if (v9 != 0 && m_1B0 > 1) {
                m_1B8 = 2;
            }
            v10 = 1;
            if ((EXBaseGamePad::m_pGamePad->m_40 & 16384) == 0) {
                v10 = 0;
            }
            if (v10 != 0 && m_1B0 > 2) {
                m_1B8 = 3;
            }
            v11 = 1;
            if ((EXBaseGamePad::m_pGamePad->m_40 & 4096) == 0) {
                v11 = 0;
            }
            if (v11 != 0 && m_1B0 > 3) {
                m_1B8 = 4;
            }
        }
    }
L40:;
    return 1;
}
