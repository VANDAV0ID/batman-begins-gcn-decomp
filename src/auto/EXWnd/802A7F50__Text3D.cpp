// @match _Text3D__5EXWndGQ22ex4RGBAR8EXVectorQ23EXW9TextAlignPc
// 0x802A7F50, 4 bytes: EXWnd::_Text3D(ex::RGBA, EXVector &, EXW::TextAlign, char *)
struct EXVector;
struct EXW;
struct EXWnd;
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
struct EXWnd {
    void _Text3D(ex::RGBA, EXVector &, EXW::TextAlign, char *);
};
void EXWnd::_Text3D(ex::RGBA a1, EXVector &a2, EXW::TextAlign a3, char *a4) {
}
