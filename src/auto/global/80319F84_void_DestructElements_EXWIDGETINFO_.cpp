// @match DestructElements__H1ZP12EXWIDGETINFO_PX01i_v
// 0x80319F84, 28 bytes: void DestructElements<EXWIDGETINFO *>(EXWIDGETINFO * *, int)
struct EXWIDGETINFO;
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXWIDGETINFO *>(EXWIDGETINFO **, int);
