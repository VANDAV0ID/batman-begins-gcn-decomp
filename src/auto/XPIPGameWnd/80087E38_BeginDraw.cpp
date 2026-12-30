// @match BeginDraw__11XPIPGameWnd
// 0x80087E38, 224 bytes: XPIPGameWnd::BeginDraw(void)
struct EXBaseWnd;
struct EXTexture;
struct EXWnd;
struct S_at1;
struct S_v1;
struct S_v3;
struct S_v4;
struct XPIPGameWnd;
struct EXBaseWnd {
    void RequestTextureCapture(EXTexture *);
};
struct EXWnd {
    void BeginDraw(void);
};
struct S_at1 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x184];
    unsigned char m_184;
    char pad_185[0xE5];
    unsigned char m_26A;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
    char pad_83[0xD1];
    unsigned long m_154;
};
struct S_v4 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct XPIPGameWnd {
    void BeginDraw(void);
    char pad_0[0x2D4];
    unsigned char m_2D4;
    unsigned char m_2D5;
    char pad_2D6[0x12];
    unsigned long m_2E8;
    char pad_2EC[0x38];
    unsigned long m_324;
};
extern "C" char theApp[];
extern "C" char gTheItemEnv[];
void XPIPGameWnd::BeginDraw(void) {
    S_v1 *v1;
    EXTexture *v2;
    S_v3 *v3;
    S_v4 *v4;
    long v5;
    if (m_2D4) {
        v1 = (S_v1 *)theApp;
        if ((v1->m_26A == 0 && v1->m_184 == 0) && m_2D5 != 0) {
            v2 = (EXTexture *)m_2E8;
            if (v2 != 0 && m_324 == 0) {
                ((EXBaseWnd *)this)->RequestTextureCapture(v2);
            }
        }
    }
    v3 = (S_v3 *)(*(S_at1 * *)(gTheItemEnv + 144))->m_0;
    while (v3) {
        v4 = (S_v4 *)v3->m_154;
        if (v4) {
            v5 = 1;
            if ((v4->m_64 & 2048) == 0) {
                v5 = 0;
            }
            if (v5) {
                v3->m_82 = 0;
                v3->m_C |= 1;
            }
        }
        v3 = (S_v3 *)v3->m_4;
    }
    ((EXWnd *)this)->BeginDraw();
}
