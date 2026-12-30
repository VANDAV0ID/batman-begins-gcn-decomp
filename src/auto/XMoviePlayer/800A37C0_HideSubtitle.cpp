// @match HideSubtitle__12XMoviePlayerUl
// 0x800A37C0, 124 bytes: XMoviePlayer::HideSubtitle(unsigned long)
struct S_o0_218;
struct XMoviePlayer;
struct XMovieSubtitle;
template <class T0, class T1> struct EXArray;
template <class T> inline T *Obj(T *p) { return p; }
template <> struct EXArray<XMovieSubtitle, XMovieSubtitle &> {
    void RemoveAt(int, int);
};
struct S_o0_218 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XMoviePlayer {
    void HideSubtitle(unsigned long);
};
void XMoviePlayer::HideSubtitle(unsigned long a1) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_218 *)((char *)this + 536))->m_8) {
        return;
    }
    v2 = 0;
    do {
        if (*(unsigned long *)(Obj((S_o0_218 *)((char *)this + 536))->m_C + v2 + 20) == a1) {
            ((EXArray<XMovieSubtitle, XMovieSubtitle &> *)Obj((S_o0_218 *)((char *)this + 536)))->RemoveAt(v1, 1);
        }
        v1 = v1 + 1;
        v2 = v2 + 60;
    } while (v1 < (long)Obj((S_o0_218 *)((char *)this + 536))->m_8);
}
