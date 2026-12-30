// @match DestructElements__H1Z14EXHeadTracking_PX01i_v
// 0x80316264, 92 bytes: void DestructElements<EXHeadTracking>(EXHeadTracking *, int)
struct EXHeadTracking {
    char pad_0[172];
    virtual void vf_008(void);
    virtual ~EXHeadTracking();
};
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXHeadTracking>(EXHeadTracking *, int);
