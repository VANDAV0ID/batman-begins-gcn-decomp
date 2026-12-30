// @match DestructElements__H1ZP15XDynamicCmdBase_PX01i_v
// 0x8030E7D4, 28 bytes: void DestructElements<XDynamicCmdBase *>(XDynamicCmdBase * *, int)
struct XDynamicCmdBase;
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XDynamicCmdBase *>(XDynamicCmdBase **, int);
