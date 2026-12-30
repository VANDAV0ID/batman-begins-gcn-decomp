// @match InitEXWnd__12XMoviePlayer
// 0x800A2E50, 240 bytes: XMoviePlayer::InitEXWnd(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXRect;
struct EXWnd;
struct S_l24;
struct S_l32;
struct S_v1;
struct XMoviePlayer;
struct Rgb {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    Rgb(unsigned char a, unsigned char b, unsigned char c, unsigned char d) { m_0 = a; m_1 = b; m_2 = c; m_3 = d; }
};
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    long AddWnd(EXWnd *);
};
struct EXBaseWnd {
    void SetRect(EXRect &);
};
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_l24 {
    S_l24(void) {}
    S_l24(const S_l24 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    float m_0;
    float m_4;
};
struct S_l32 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    signed char m_3;
    char pad_4[0x4];
};
struct S_v1 {
    char pad_0[0x6];
    unsigned short m_6;
    unsigned short m_8;
};
struct XMoviePlayer {
    void InitEXWnd(void);
    char pad_0[0x1C];
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x40];
    float m_64;
    float m_68;
    unsigned long m_6C;
    char pad_70[0x4];
    unsigned long m_74;
};
inline void SetRectU(EXRect &r, unsigned long a, unsigned long b, unsigned long c, unsigned long d) { r.m_0 = a; r.m_4 = b; r.m_8 = c; r.m_C = d; }
void XMoviePlayer::InitEXWnd(void) {
    EXRect l8;
    S_l24 l24;
    S_v1 *v1;
    float v2;
    float v3;
    *(Rgb *)&m_74 = Rgb(0, 0, 0, 128);
    m_6C = 22530;
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    SetRectU(l8, 0, 0, v1->m_6, v1->m_8);
    ((EXBaseWnd *)this)->SetRect(l8);
    v2 = (float)(double)(long)m_1C * 0.5f;
    l24.m_0 = v2;
    m_64 = v2;
    v3 = (float)(double)(long)m_20 * 0.5f;
    l24.m_4 = v3;
    m_68 = v3;
    EXBaseDisplay::m_pDisplay->AddWnd((EXWnd *)this);
}
