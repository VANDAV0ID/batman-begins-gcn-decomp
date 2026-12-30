// @match LinearColourInterpolate2__6XLennyRQ22ex4RGBAT1f
// 0x80085708, 452 bytes: XLenny::LinearColourInterpolate2(ex::RGBA &, ex::RGBA &, float)
struct S_l8;
struct XLenny;
struct ex;
template <class T> inline T ClampLtGt(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
struct Rgb {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    Rgb(unsigned char a, unsigned char b, unsigned char c, unsigned char d) { m_0 = a; m_1 = b; m_2 = c; m_3 = d; }
};
struct ex {
    struct RGBA;
    struct RGBA {
        unsigned char m_0;
        unsigned char m_1;
        unsigned char m_2;
        unsigned char m_3;
    };
};
struct S_l8 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    char pad_4[0x4];
};
struct XLenny {
    XLenny *LinearColourInterpolate2(ex::RGBA &, ex::RGBA &, float);
    unsigned long m_0;
};
XLenny *XLenny::LinearColourInterpolate2(ex::RGBA &a1, ex::RGBA &a2, float a3) {
    float v1;
    float v2;
    v1 = ClampLtGt<float>(a3, 0.0f, 1.0f);
    v2 = 1.0f - v1;
    *(Rgb *)&m_0 = Rgb((long)(v2 * (float)(double)(unsigned long)a1.m_0 + v1 * (float)(double)(unsigned long)a2.m_0), (long)(v2 * (float)(double)(unsigned long)a1.m_1 + v1 * (float)(double)(unsigned long)a2.m_1), (long)(v2 * (float)(double)(unsigned long)a1.m_2 + v1 * (float)(double)(unsigned long)a2.m_2), (long)(v2 * (float)(double)(unsigned long)a1.m_3 + v1 * (float)(double)(unsigned long)a2.m_3));
    return this;
}
