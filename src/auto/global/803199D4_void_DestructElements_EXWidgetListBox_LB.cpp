// @match DestructElements__H1ZQ215EXWidgetListBox6LBITEM_PX01i_v
// 0x803199D4, 28 bytes: void DestructElements<EXWidgetListBox::LBITEM>(EXWidgetListBox::LBITEM *, int)
struct EXWidgetListBox {
    struct LBITEM { char pad_0[24]; };
};
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<EXWidgetListBox::LBITEM>(EXWidgetListBox::LBITEM *, int);
