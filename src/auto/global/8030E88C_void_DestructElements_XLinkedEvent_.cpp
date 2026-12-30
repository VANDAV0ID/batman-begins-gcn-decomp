// @match DestructElements__H1ZP12XLinkedEvent_PX01i_v
// 0x8030E88C, 28 bytes: void DestructElements<XLinkedEvent *>(XLinkedEvent * *, int)
struct XLinkedEvent;
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XLinkedEvent *>(XLinkedEvent **, int);
