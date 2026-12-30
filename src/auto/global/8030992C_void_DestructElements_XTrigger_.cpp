// @match DestructElements__H1ZP8XTrigger_PX01i_v
// 0x8030992C, 28 bytes: void DestructElements<XTrigger *>(XTrigger * *, int)
struct XTrigger;
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XTrigger *>(XTrigger **, int);
