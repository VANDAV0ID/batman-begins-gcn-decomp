// @match DestructElements__H1Z14XMovieSubtitle_PX01i_v
// 0x8030DBB8, 88 bytes: void DestructElements<XMovieSubtitle>(XMovieSubtitle *, int)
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
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XMovieSubtitle>(XMovieSubtitle *, int);
