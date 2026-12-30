// @match ConstructElements__H1Z14XMovieSubtitle_PX01i_v
// 0x8030DE44, 92 bytes: void ConstructElements<XMovieSubtitle>(XMovieSubtitle *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXLineInfo;
void EXFree(void *);
template <class T, class R> struct EXDataArray {
    char pad_0[12];
    void *m_C;
    char pad_10[8];
    void Init(int, int);
    EXDataArray() { Init(0, -1); }
    ~EXDataArray() { EXFree(m_C); }
};
struct XString { char pad_0[36]; XString(); ~XString(); };
struct XMovieSubtitle {
    XString m_0;
    EXDataArray<EXLineInfo, EXLineInfo &> m_24;
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XMovieSubtitle>(XMovieSubtitle *, int);
