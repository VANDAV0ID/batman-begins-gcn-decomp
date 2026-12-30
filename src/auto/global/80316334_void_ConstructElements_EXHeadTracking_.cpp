// @match ConstructElements__H1Z14EXHeadTracking_PX01i_v
// 0x80316334, 100 bytes: void ConstructElements<EXHeadTracking>(EXHeadTracking *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXHeadTracking {
    char pad_0[120];
    long m_78;
    char pad_7C[32];
    long m_9C;
    char pad_A0[12];
    EXHeadTracking() { m_9C = 0; m_78 = 0; Reset(); }
    virtual ~EXHeadTracking();
    void Reset(void);
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXHeadTracking>(EXHeadTracking *, int);
