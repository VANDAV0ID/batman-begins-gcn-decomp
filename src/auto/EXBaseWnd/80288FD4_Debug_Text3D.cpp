// @match Debug_Text3D__9EXBaseWndGQ22ex4RGBAR8EXVectorQ23EXW9TextAlignPce
// 0x80288FD4, 60 bytes: EXBaseWnd::Debug_Text3D(ex::RGBA, EXVector &, EXW::TextAlign, char *,...)
struct EXBaseWnd;
struct EXVector;
struct EXW;
struct ex;
struct EXW {
    enum TextAlign { TextAlign_0 };
};
struct ex {
    struct RGBA;
    struct RGBA {
        long m_0[1];
    };
};
struct EXBaseWnd {
    void Debug_Text3D(ex::RGBA, EXVector &, EXW::TextAlign, char *, ...);
};
void EXBaseWnd::Debug_Text3D(ex::RGBA a1, EXVector &a2, EXW::TextAlign a3, char *a4, ...) {
}
