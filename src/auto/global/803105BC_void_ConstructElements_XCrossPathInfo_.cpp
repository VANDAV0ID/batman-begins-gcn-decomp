// @match ConstructElements__H1Z14XCrossPathInfo_PX01i_v
// 0x803105BC, 28 bytes: void ConstructElements<XCrossPathInfo>(XCrossPathInfo *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct XCrossPathInfo { char pad_0[4]; };
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<XCrossPathInfo>(XCrossPathInfo *, int);
