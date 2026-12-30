// @match DestructElements__H1Z15WIDGETSORTORDER_PX01i_v
// 0x80319CB0, 28 bytes: void DestructElements<WIDGETSORTORDER>(WIDGETSORTORDER *, int)
struct WIDGETSORTORDER { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<WIDGETSORTORDER>(WIDGETSORTORDER *, int);
