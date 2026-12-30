// @match ConstructElements__H1ZQ215EXWidgetListBox6LBITEM_PX01i_v
// 0x80319A64, 44 bytes: void ConstructElements<EXWidgetListBox::LBITEM>(EXWidgetListBox::LBITEM *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct EXWidgetListBox {
    struct LBITEM {
        char pad_0[16];
        long m_10;
        long m_14;
        LBITEM() { m_10 = 0; m_14 = 0; }
    };
};
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<EXWidgetListBox::LBITEM>(EXWidgetListBox::LBITEM *, int);
